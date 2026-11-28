/*
 * XREFs of TxfFsctlReadBackupInformation @ 0x1C0229C88
 * Callers:
 *     TxfFsctl @ 0x1C0140154 (TxfFsctl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfReadTxfDataAttribute @ 0x1C0158970 (TxfReadTxfDataAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall TxfFsctlReadBackupInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  __int16 v7; // bx
  __int64 v8; // r14
  __int64 v9; // rcx
  bool TxfDataAttribute; // dl
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // edx
  _BYTE v16[12]; // [rsp+48h] [rbp-60h] BYREF
  int v17; // [rsp+54h] [rbp-54h]
  __int64 v18; // [rsp+58h] [rbp-50h]
  unsigned int v19; // [rsp+B8h] [rbp+10h]

  v7 = 0;
  v19 = 0;
  v8 = *(_QWORD *)(a2 + 24);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 312LL);
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6224LL)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) )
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
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), 0LL, 0);
      *((_QWORD *)a4 + 3) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 240LL);
      *((_QWORD *)a4 + 4) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 256LL);
      *((_QWORD *)a4 + 5) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 248LL);
      TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v8 + 168), (__int64)v16);
      if ( TxfDataAttribute )
        a4[12] = v17;
      v12 = *(_QWORD *)(v8 + 168);
      v13 = v12 + 8;
      v14 = *(_DWORD *)(v12 + 8);
      if ( v14 == 5 || *(_DWORD *)(*(_QWORD *)(v12 + 312) + 88LL) == v14 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2691837, v13, (int *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x138002912FDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2691837LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 2691837LL);
        }
        *((_QWORD *)a4 + 2) = 0LL;
        a4[2] |= 1u;
      }
      else if ( (*(_DWORD *)(v12 + 4) & 0x40000) != 0 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2691852, v13, (int *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1390029130CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2691852LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 2691852LL);
        }
        *((_QWORD *)a4 + 2) = *(_QWORD *)(v12 + 304);
        a4[2] |= 2u;
      }
      else
      {
        if ( *(int *)(v12 + 176) >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2149122089LL, 2691880LL);
          v19 = -2145845207;
          goto LABEL_35;
        }
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2691867, v13, (int *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13A0029131BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2691867LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 2691867LL);
        }
        *((_QWORD *)a4 + 2) = v18;
        a4[2] |= 4u;
      }
      if ( (a4[2] & 3) != 0 )
        a4[3] = ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) >> 20) & 3;
LABEL_35:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
      if ( !v19 )
      {
        v15 = 0;
        do
          v7 ^= *((_WORD *)a4 + v15++);
        while ( 2 * (unsigned __int64)(v15 + 1) <= 0x38 );
        *((_WORD *)a4 + 2) = v7;
        *a5 = *(unsigned __int16 *)a4;
      }
      return v19;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2691784LL);
    return 3221225485LL;
  }
}
