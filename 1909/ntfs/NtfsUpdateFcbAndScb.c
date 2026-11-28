/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C004E858
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021BDF4 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPurgeCacheSection @ 0x1C0159CA0 (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  int v6; // edi
  _QWORD *result; // rax
  _BYTE *v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rcx
  _BOOL8 v11; // rcx
  int *v12; // r14
  int v13; // eax
  signed __int64 v14; // rdi
  int v15; // r8d
  signed __int64 v16; // rdx
  bool v17; // zf
  signed __int64 v18; // rsi
  __int64 v19; // rcx
  bool v20; // zf
  _QWORD *v21; // rbx
  __int64 v22; // rcx
  bool v23; // [rsp+51h] [rbp-97h]
  _QWORD *NextChildScb; // [rsp+58h] [rbp-90h]
  _QWORD v25[12]; // [rsp+60h] [rbp-88h] BYREF
  int v27; // [rsp+100h] [rbp+18h]

  v5 = a1;
  memset(v25, 0, 0x58uLL);
  v6 = a3 & 2;
  v27 = v6;
  if ( !v6 )
    NtfsUpdateFcbInfoFromDisk(v5, 0LL, 0LL);
  result = NtfsGetNextChildScb(a2, 0LL, 0);
  NextChildScb = result;
  while ( NextChildScb )
  {
    v23 = 0;
    v8 = NextChildScb + 62;
    if ( (NextChildScb[62] & 0x40) != 0 )
      goto LABEL_10;
    memset(v25, 0, 0x58uLL);
    if ( !v6
      && ((*(_DWORD *)v8 & 4) != 0
       || (unsigned __int8)NtfsLookupInFileRecord(
                             v5,
                             NextChildScb[21],
                             (PCUNICODE_STRING)(NextChildScb + 31),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v25)) )
    {
      NtfsUpdateScbFromAttribute(v5, NextChildScb, v25[0]);
      NtfsCleanupAttributeContext(v10, v25);
LABEL_10:
      result = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      NextChildScb = result;
    }
    else
    {
      NtfsCleanupAttributeContext(v9, v25);
      if ( !v6 && *((_DWORD *)NextChildScb + 60) == 160 )
      {
        memset(v25, 0, 0x58uLL);
        v11 = (unsigned __int8)NtfsLookupInFileRecord(
                                 v5,
                                 NextChildScb[21],
                                 (PCUNICODE_STRING)(NextChildScb + 31),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v25) != 0;
        v23 = v11;
        NtfsCleanupAttributeContext(v11, v25);
      }
      if ( *((_BYTE *)NextChildScb + 444) != 0 || (*v8 & 1) != 0 )
        NextChildScb[56] = 0LL;
      v12 = (int *)(NextChildScb + 23);
      v13 = *((_DWORD *)NextChildScb + 46);
      if ( (v13 & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 && (__int64)NextChildScb[56] > 0 )
      {
        if ( (v13 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019171LL);
        NextChildScb[56] = 0LL;
      }
      NextChildScb[3] = 0LL;
      if ( (*v12 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
      {
        v14 = 0LL;
        if ( (__int64)NextChildScb[56] <= 0 )
          v14 = NextChildScb[56];
        if ( v14 > NextChildScb[5] )
        {
          if ( (*v12 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3019172LL);
          v15 = *v12;
          if ( (*v12 & 0x20000) != 0 )
          {
            v16 = NextChildScb[56];
            if ( v16 < v14 )
            {
              v17 = (*v12 & 0x200) == 0;
              goto LABEL_53;
            }
            if ( NextChildScb[5] > v14 )
            {
              if ( !*(_QWORD *)(NextChildScb[34] + 16LL) || v14 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v15 & 0x200) != 0 )
                {
                  v17 = v16 == v14;
LABEL_53:
                  if ( !v17 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019172LL);
                }
                NextChildScb[56] = v14;
              }
              else
              {
                v18 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v18 < v16 )
                {
                  if ( (v15 & 0x200) != 0 && v16 != v18 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019172LL);
                  NextChildScb[56] = v18;
                }
                v5 = a1;
              }
            }
          }
          NextChildScb[5] = v14;
        }
      }
      NextChildScb[4] = 0LL;
      if ( (*v12 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3019173LL);
      if ( (*v12 & 0x20000) != 0 )
      {
        v19 = NextChildScb[56];
        if ( v19 < 0 )
        {
          v20 = (*v12 & 0x200) == 0;
          goto LABEL_62;
        }
        if ( (__int64)NextChildScb[5] <= 0 || *(_QWORD *)(NextChildScb[34] + 16LL) && v19 <= 0 )
          goto LABEL_66;
        if ( (*v12 & 0x200) != 0 )
        {
          v20 = v19 == 0;
LABEL_62:
          if ( !v20 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019173LL);
        }
        NextChildScb[56] = 0LL;
      }
LABEL_66:
      NextChildScb[5] = 0LL;
      if ( !v23 )
        *(_DWORD *)v8 |= 0x40u;
      v21 = NextChildScb;
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      result = (_QWORD *)NtfsPurgeCacheSection(v22, v21, 0LL, 0LL, 0);
      v6 = v27;
    }
  }
  return result;
}
