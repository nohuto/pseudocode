/*
 * XREFs of TxfFsctlReadBackupInformation @ 0x1C0234CFC
 * Callers:
 *     TxfFsctl @ 0x1C0113858 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfReadTxfDataAttribute @ 0x1C010D0D0 (TxfReadTxfDataAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall TxfFsctlReadBackupInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v7; // rbx
  __int16 v9; // di
  __int64 v10; // rcx
  bool TxfDataAttribute; // dl
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // edx
  _QWORD v17[7]; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v18; // [rsp+B8h] [rbp+10h]

  v7 = *(_QWORD *)(a2 + 24);
  memset(v17, 0, sizeof(v17));
  v9 = 0;
  v18 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 312LL);
  if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6224LL)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 4, 4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2149122089LL, 2691776LL);
    return 2149122089LL;
  }
  else
  {
    if ( a4 && a3 >= 4 )
    {
      if ( a3 < 0x38 )
      {
        *a4 = 56;
        *a5 = 4;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2691801LL);
        return 2147483653LL;
      }
      memset(a4, 0, 0x38uLL);
      *a4 = 65592;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), 0LL, 0);
      *((_QWORD *)a4 + 3) = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 232LL);
      *((_QWORD *)a4 + 4) = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 248LL);
      *((_QWORD *)a4 + 5) = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 240LL);
      TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v7 + 168), (__int64)v17);
      if ( TxfDataAttribute )
        a4[12] = HIDWORD(v17[1]);
      v13 = *(_QWORD *)(v7 + 168);
      v14 = v13 + 8;
      v15 = *(_DWORD *)(v13 + 8);
      if ( v15 == 5 || *(_DWORD *)(*(_QWORD *)(v13 + 312) + 88LL) == v15 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2691837, v14, (int *)(v13 + 8), v13, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x138002912FDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2691837LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 2691837LL);
        }
        *((_QWORD *)a4 + 2) = 0LL;
        a4[2] |= 1u;
      }
      else if ( (*(_DWORD *)(v13 + 4) & 0x40000) != 0 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2691852, v14, (int *)(v13 + 8), v13, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1390029130CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2691852LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 2691852LL);
        }
        *((_QWORD *)a4 + 2) = *(_QWORD *)(v13 + 304);
        a4[2] |= 2u;
      }
      else
      {
        if ( *(int *)(v13 + 176) >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2149122089LL, 2691880LL);
          v18 = -2145845207;
          goto LABEL_35;
        }
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2691867, v14, (int *)(v13 + 8), v13, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13A0029131BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2691867LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 2691867LL);
        }
        *((_QWORD *)a4 + 2) = v17[2];
        a4[2] |= 4u;
      }
      if ( (a4[2] & 3) != 0 )
        a4[3] = ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) >> 20) & 3;
LABEL_35:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
      if ( !v18 )
      {
        v16 = 0;
        do
          v9 ^= *((_WORD *)a4 + v16++);
        while ( 2 * (unsigned __int64)(v16 + 1) <= 0x38 );
        *((_WORD *)a4 + 2) = v9;
        *a5 = *(unsigned __int16 *)a4;
      }
      return v18;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2691784LL);
    return 3221225485LL;
  }
}
