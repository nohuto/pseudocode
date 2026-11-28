/*
 * XREFs of TxfFsctlWriteBackupInformation @ 0x1C02616F8
 * Callers:
 *     TxfFsctl @ 0x1C016F95C (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C017A5FC (TxfAddTxfDataAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017A6A4 (TxfAddTxfDataAttributeInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025F4B0 (TxfFsctlCreateSecondaryRm.c)
 */

__int64 __fastcall TxfFsctlWriteBackupInformation(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 *a4)
{
  __int64 v8; // rsi
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned __int16 v12; // r10
  __int16 v13; // r8
  int v14; // edx
  unsigned __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int SecondaryRm; // ebx
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // [rsp+20h] [rbp-148h]
  __int64 v24; // [rsp+20h] [rbp-148h]
  char v25; // [rsp+70h] [rbp-F8h]
  char v26; // [rsp+71h] [rbp-F7h]
  _QWORD v27[12]; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v28; // [rsp+F0h] [rbp-78h] BYREF
  __int128 v29; // [rsp+100h] [rbp-68h]
  __int128 v30; // [rsp+110h] [rbp-58h]
  __int64 v31; // [rsp+120h] [rbp-48h]

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v9 = *(_QWORD *)(v8 + 312);
  v26 = 0;
  memset(v27, 0, 0x58uLL);
  v25 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 2691979LL;
      goto LABEL_53;
    }
    return (unsigned int)-1073741811;
  }
  v10 = *a4;
  if ( a3 < v10 || v10 < 0x38 || a4[1] != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 2691989LL;
      goto LABEL_53;
    }
    return (unsigned int)-1073741811;
  }
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6296LL) && (*((_DWORD *)a4 + 2) & 1) == 0 )
    return 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2692009LL);
    return 3221225634LL;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) || (*((_DWORD *)a4 + 2) & 1) != 0 )
  {
    v12 = a4[2];
    a4[2] = 0;
    v13 = 0;
    v14 = 0;
    v15 = *a4;
    if ( v15 >= 2 )
    {
      do
        v13 ^= a4[v14++];
      while ( 2 * (unsigned __int64)(unsigned int)(v14 + 1) <= v15 );
    }
    if ( v12 != v13 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 2692032LL;
LABEL_53:
        SecondaryRm = -1073741811;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
        return SecondaryRm;
      }
      return (unsigned int)-1073741811;
    }
    if ( (*((_DWORD *)a4 + 2) & 1) != 0 )
    {
      SecondaryRm = TxfFsctlCreateSecondaryRm(a1, a2, (__int64)a4);
LABEL_47:
      if ( v25 )
        NtfsCleanupAttributeContext(v17, v27);
      if ( v26 )
        NtfsReleaseFcbEx(a1, v8, 0);
      return SecondaryRm;
    }
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    v26 = 1;
    v17 = *(unsigned int *)(v8 + 8);
    if ( (_DWORD)v17 == 5 || *(_DWORD *)(*(_QWORD *)(v8 + 312) + 88LL) == (_DWORD)v17 )
    {
      SecondaryRm = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_47;
      v20 = 2692058LL;
      goto LABEL_46;
    }
    v19 = *((_DWORD *)a4 + 2);
    if ( (v19 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) != 0 )
      {
        SecondaryRm = -2145845183;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_47;
        v20 = 2692069LL;
LABEL_46:
        NtfsStatusTraceAndDebugInternal(0LL, SecondaryRm, v20);
        goto LABEL_47;
      }
      *(_QWORD *)(v8 + 304) = *((_QWORD *)a4 + 2);
      TxfAddTxfDataAttribute(a1, v9, v8, 0, 0, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v8,
        (__int64)(a4 + 12),
        *((_DWORD *)a4 + 3) & 3,
        v23,
        *((_DWORD *)a4 + 3) & 3,
        0,
        (__int64 *)a4 + 3,
        (__int64 *)a4 + 4,
        (__int64 *)a4 + 5,
        0LL,
        0LL,
        (_DWORD *)a4 + 12);
    }
    else if ( (v19 & 4) != 0 )
    {
      v25 = 1;
      if ( !NtfsLookupInFileRecord(a1, v8, (_DWORD *)(v8 + 8), 0x90u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v27) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 2692136LL);
        NtfsRaiseStatusInternal(a1, -1072103418, v8 + 8, v8, 2692136LL);
      }
      v17 = v27[0] + *(unsigned __int16 *)(v27[0] + 20LL);
      LOBYTE(v17) = *(_BYTE *)(*(unsigned int *)(v17 + 16) + v17 + 28) & 3;
      if ( (_BYTE)v17 != 2 )
      {
        SecondaryRm = -1072103367;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_47;
        v20 = 2692125LL;
        goto LABEL_46;
      }
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      *(_QWORD *)(v8 + 304) = 0LL;
      *(_QWORD *)&v28 = *(_QWORD *)(v9 + 88);
      *(_QWORD *)&v29 = 0LL;
      DWORD2(v28) = 2;
      TxfAddTxfDataAttributeInternal(a1, v9, v8, 0LL, &v28);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v8,
        v21,
        v22,
        v24,
        0,
        0,
        0LL,
        0LL,
        0LL,
        (_QWORD *)a4 + 2,
        0LL,
        (_DWORD *)a4 + 12);
    }
    else
    {
      TxfAddTxfDataAttribute(a1, v9, v8, 0, 0, 0, 0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    SecondaryRm = 0;
    goto LABEL_47;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2692020LL);
  return 3221225506LL;
}
