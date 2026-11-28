/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C004A9B8
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  __int64 v5; // r13
  __int64 v6; // rdi
  int v7; // r12d
  __int64 v8; // r9
  _QWORD *NextChildScb; // rax
  _BYTE *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  _BOOL8 v13; // rcx
  int v14; // ecx
  signed __int64 v15; // rdi
  int v16; // r8d
  signed __int64 v17; // rdx
  bool v18; // zf
  signed __int64 v19; // rsi
  int v20; // edx
  __int64 v21; // rcx
  bool v22; // zf
  _QWORD *v23; // rbx
  bool v25; // [rsp+51h] [rbp-97h]
  _QWORD *v26; // [rsp+58h] [rbp-90h]
  _QWORD v27[12]; // [rsp+60h] [rbp-88h] BYREF

  v5 = a2;
  v6 = a1;
  v7 = a3 & 2;
  if ( (a3 & 2) == 0 )
  {
    v8 = a2;
    LOBYTE(a2) = 1;
    NtfsUpdateFcbInfoFromDisk(a1, a2, (a4 >> 1) & 2, v8, 0LL, 0LL);
  }
  NextChildScb = NtfsGetNextChildScb(v5, 0LL, 0);
  v26 = NextChildScb;
  while ( v26 )
  {
    v25 = 0;
    v10 = v26 + 62;
    if ( (v26[62] & 0x40) != 0 )
      goto LABEL_10;
    memset(v27, 0, 0x58uLL);
    if ( !v7
      && ((*(_DWORD *)v10 & 4) != 0
       || (unsigned __int8)NtfsLookupInFileRecord(
                             v6,
                             v26[21],
                             (PCUNICODE_STRING)(v26 + 31),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v27)) )
    {
      NtfsUpdateScbFromAttribute(v6, v26, v27[0]);
      NtfsCleanupAttributeContext(v12, v27);
LABEL_10:
      NextChildScb = NtfsGetNextChildScb(v5, (__int64)v26, 0);
      v26 = NextChildScb;
    }
    else
    {
      NtfsCleanupAttributeContext(v11, v27);
      if ( !v7 && *((_DWORD *)v26 + 60) == 160 )
      {
        memset(v27, 0, 0x58uLL);
        v13 = (unsigned __int8)NtfsLookupInFileRecord(
                                 v6,
                                 v26[21],
                                 (PCUNICODE_STRING)(v26 + 31),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (unsigned int)v27) != 0;
        v25 = v13;
        NtfsCleanupAttributeContext(v13, v27);
      }
      if ( *((_BYTE *)v26 + 444) != 0 || (*v10 & 1) != 0 )
        v26[56] = 0LL;
      v26[3] = 0LL;
      v14 = *((_DWORD *)v26 + 46);
      if ( (v14 & 0x20000) != 0 && (__int64)v26[4] < 0 )
      {
        v15 = 0LL;
        if ( (__int64)v26[56] <= 0 )
          v15 = v26[56];
        if ( v15 > v26[5] )
        {
          if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3019124LL);
          v16 = *((_DWORD *)v26 + 46);
          if ( (v16 & 0x20000) != 0 )
          {
            v17 = v26[56];
            if ( v17 < v15 )
            {
              v18 = (v26[23] & 0x200) == 0;
              goto LABEL_45;
            }
            if ( v26[5] > v15 )
            {
              if ( !*(_QWORD *)(v26[34] + 16LL) || v15 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v16 & 0x200) != 0 )
                {
                  v18 = v17 == v15;
LABEL_45:
                  if ( !v18 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019124LL);
                }
                v26[56] = v15;
              }
              else
              {
                v19 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v19 < v17 )
                {
                  if ( (v16 & 0x200) != 0 && v17 != v19 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019124LL);
                  v26[56] = v19;
                }
              }
            }
          }
          v26[5] = v15;
        }
      }
      v26[4] = 0LL;
      if ( (v26[23] & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3019125LL);
      v20 = *((_DWORD *)v26 + 46);
      if ( (v20 & 0x20000) != 0 )
      {
        v21 = v26[56];
        if ( v21 < 0 )
        {
          v22 = (v26[23] & 0x200) == 0;
          goto LABEL_54;
        }
        if ( (__int64)v26[5] <= 0 || *(_QWORD *)(v26[34] + 16LL) && v21 <= 0 )
          goto LABEL_58;
        if ( (v20 & 0x200) != 0 )
        {
          v22 = v21 == 0;
LABEL_54:
          if ( !v22 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019125LL);
        }
        v26[56] = 0LL;
      }
LABEL_58:
      v26[5] = 0LL;
      if ( !v25 )
        *(_DWORD *)v10 |= 0x40u;
      v23 = v26;
      v26 = NtfsGetNextChildScb(v5, (__int64)v26, 0);
      LOBYTE(NextChildScb) = CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v23[34] + 16LL), 0LL, 0, 0);
      v6 = a1;
    }
  }
  return (char)NextChildScb;
}
