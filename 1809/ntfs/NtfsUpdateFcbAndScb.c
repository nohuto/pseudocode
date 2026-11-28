/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C004E8C8
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPurgeCacheSection @ 0x1C014A9E0 (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdi
  int v5; // r13d
  _QWORD *result; // rax
  _BYTE *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  _BOOL8 v10; // rcx
  int v11; // ecx
  signed __int64 v12; // rdi
  int v13; // r8d
  signed __int64 v14; // rdx
  bool v15; // zf
  signed __int64 v16; // rsi
  int v17; // edx
  __int64 v18; // rcx
  bool v19; // zf
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  bool v22; // [rsp+51h] [rbp-97h]
  _QWORD *NextChildScb; // [rsp+58h] [rbp-90h]
  _QWORD v24[12]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a1;
  v5 = a3 & 2;
  if ( (a3 & 2) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  result = NtfsGetNextChildScb(a2, 0LL, 0);
  NextChildScb = result;
  while ( NextChildScb )
  {
    v22 = 0;
    v7 = NextChildScb + 62;
    if ( (NextChildScb[62] & 0x40) != 0 )
      goto LABEL_10;
    memset(v24, 0, 0x58uLL);
    if ( !v5
      && ((*(_DWORD *)v7 & 4) != 0
       || (unsigned __int8)NtfsLookupInFileRecord(
                             v4,
                             NextChildScb[21],
                             (PCUNICODE_STRING)(NextChildScb + 31),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v24)) )
    {
      NtfsUpdateScbFromAttribute(v4, NextChildScb, v24[0]);
      NtfsCleanupAttributeContext(v9, v24);
LABEL_10:
      result = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      NextChildScb = result;
    }
    else
    {
      NtfsCleanupAttributeContext(v8, v24);
      if ( !v5 && *((_DWORD *)NextChildScb + 60) == 160 )
      {
        memset(v24, 0, 0x58uLL);
        v10 = (unsigned __int8)NtfsLookupInFileRecord(
                                 v4,
                                 NextChildScb[21],
                                 (PCUNICODE_STRING)(NextChildScb + 31),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v24) != 0;
        v22 = v10;
        NtfsCleanupAttributeContext(v10, v24);
      }
      if ( *((_BYTE *)NextChildScb + 444) != 0 || (*v7 & 1) != 0 )
        NextChildScb[56] = 0LL;
      NextChildScb[3] = 0LL;
      v11 = *((_DWORD *)NextChildScb + 46);
      if ( (v11 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
      {
        v12 = 0LL;
        if ( (__int64)NextChildScb[56] <= 0 )
          v12 = NextChildScb[56];
        if ( v12 > NextChildScb[5] )
        {
          if ( (v11 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3019141LL);
          v13 = *((_DWORD *)NextChildScb + 46);
          if ( (v13 & 0x20000) != 0 )
          {
            v14 = NextChildScb[56];
            if ( v14 < v12 )
            {
              v15 = (NextChildScb[23] & 0x200) == 0;
              goto LABEL_45;
            }
            if ( NextChildScb[5] > v12 )
            {
              if ( !*(_QWORD *)(NextChildScb[34] + 16LL) || v12 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v13 & 0x200) != 0 )
                {
                  v15 = v14 == v12;
LABEL_45:
                  if ( !v15 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019141LL);
                }
                NextChildScb[56] = v12;
              }
              else
              {
                v16 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v16 < v14 )
                {
                  if ( (v13 & 0x200) != 0 && v14 != v16 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019141LL);
                  NextChildScb[56] = v16;
                }
              }
            }
          }
          NextChildScb[5] = v12;
        }
      }
      NextChildScb[4] = 0LL;
      if ( (NextChildScb[23] & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3019142LL);
      v17 = *((_DWORD *)NextChildScb + 46);
      if ( (v17 & 0x20000) != 0 )
      {
        v18 = NextChildScb[56];
        if ( v18 < 0 )
        {
          v19 = (NextChildScb[23] & 0x200) == 0;
          goto LABEL_54;
        }
        if ( (__int64)NextChildScb[5] <= 0 || *(_QWORD *)(NextChildScb[34] + 16LL) && v18 <= 0 )
          goto LABEL_58;
        if ( (v17 & 0x200) != 0 )
        {
          v19 = v18 == 0;
LABEL_54:
          if ( !v19 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019142LL);
        }
        NextChildScb[56] = 0LL;
      }
LABEL_58:
      NextChildScb[5] = 0LL;
      if ( !v22 )
        *(_DWORD *)v7 |= 0x40u;
      v20 = NextChildScb;
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      result = (_QWORD *)NtfsPurgeCacheSection(v21, v20, 0LL, 0LL, 0);
      v4 = a1;
    }
  }
  return result;
}
