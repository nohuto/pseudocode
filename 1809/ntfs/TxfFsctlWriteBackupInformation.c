/*
 * XREFs of TxfFsctlWriteBackupInformation @ 0x1C022AC68
 * Callers:
 *     TxfFsctl @ 0x1C0140154 (TxfFsctl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C014E76C (TxfAddTxfDataAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0228958 (TxfFsctlCreateSecondaryRm.c)
 */

__int64 __fastcall TxfFsctlWriteBackupInformation(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r14
  unsigned int v9; // eax
  unsigned __int16 v11; // r10
  __int16 v12; // r8
  int v13; // edx
  unsigned __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int SecondaryRm; // ebx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // [rsp+20h] [rbp-148h]
  __int64 v23; // [rsp+20h] [rbp-148h]
  char v24; // [rsp+70h] [rbp-F8h]
  char v25; // [rsp+71h] [rbp-F7h]
  _QWORD v26[12]; // [rsp+90h] [rbp-D8h] BYREF
  _QWORD v27[7]; // [rsp+F0h] [rbp-78h] BYREF

  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v8 = *(_QWORD *)(v7 + 312);
  v25 = 0;
  v24 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 2691979LL;
      goto LABEL_53;
    }
    return (unsigned int)-1073741811;
  }
  v9 = *a4;
  if ( a3 < v9 || (unsigned __int16)v9 < 0x38u || a4[1] != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 2691989LL;
      goto LABEL_53;
    }
    return (unsigned int)-1073741811;
  }
  if ( v8 == *(_QWORD *)(*(_QWORD *)(v8 + 16) + 6224LL) && (*((_DWORD *)a4 + 2) & 1) == 0 )
    return 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2692009LL);
    return 3221225634LL;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 132), 4, 4) || (*((_DWORD *)a4 + 2) & 1) != 0 )
  {
    v11 = a4[2];
    a4[2] = 0;
    v12 = 0;
    v13 = 0;
    v14 = *a4;
    if ( v14 >= 2 )
    {
      do
        v12 ^= a4[v13++];
      while ( 2 * (unsigned __int64)(unsigned int)(v13 + 1) <= v14 );
    }
    if ( v11 != v12 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 2692032LL;
LABEL_53:
        SecondaryRm = -1073741811;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
        return SecondaryRm;
      }
      return (unsigned int)-1073741811;
    }
    if ( (*((_DWORD *)a4 + 2) & 1) != 0 )
    {
      SecondaryRm = TxfFsctlCreateSecondaryRm(a1, a2, (__int64)a4);
LABEL_47:
      if ( v24 )
        NtfsCleanupAttributeContext(v16, v26);
      if ( v25 )
        NtfsReleaseFcbEx(a1, v7, 0);
      return SecondaryRm;
    }
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 0);
    v25 = 1;
    v16 = *(unsigned int *)(v7 + 8);
    if ( (_DWORD)v16 == 5 || *(_DWORD *)(*(_QWORD *)(v7 + 312) + 88LL) == (_DWORD)v16 )
    {
      SecondaryRm = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_47;
      v19 = 2692058LL;
      goto LABEL_46;
    }
    v18 = *((_DWORD *)a4 + 2);
    if ( (v18 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v7 + 4) & 0x40000) != 0 )
      {
        SecondaryRm = -2145845183;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_47;
        v19 = 2692069LL;
LABEL_46:
        NtfsStatusTraceAndDebugInternal(0LL, SecondaryRm, v19);
        goto LABEL_47;
      }
      *(_QWORD *)(v7 + 304) = *((_QWORD *)a4 + 2);
      TxfAddTxfDataAttribute(a1, v8, v7, 0, 0, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v7,
        (__int64)(a4 + 12),
        *((_DWORD *)a4 + 3) & 3,
        v22,
        *((_DWORD *)a4 + 3) & 3,
        0,
        (__int64 *)a4 + 3,
        (__int64 *)a4 + 4,
        (__int64 *)a4 + 5,
        0LL,
        0LL,
        (_DWORD *)a4 + 12);
    }
    else if ( (v18 & 4) != 0 )
    {
      memset(v26, 0, 0x58uLL);
      v24 = 1;
      if ( !NtfsLookupInFileRecord(a1, v7, (_DWORD *)(v7 + 8), 144, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v26) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 2692136LL);
        NtfsRaiseStatusInternal(a1, -1072103418, v7 + 8, v7, 2692136LL);
      }
      v16 = v26[0] + *(unsigned __int16 *)(v26[0] + 20LL);
      LOBYTE(v16) = *(_BYTE *)(*(unsigned int *)(v16 + 16) + v16 + 28) & 3;
      if ( (_BYTE)v16 != 2 )
      {
        SecondaryRm = -1072103367;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_47;
        v19 = 2692125LL;
        goto LABEL_46;
      }
      memset(v27, 0, sizeof(v27));
      *(_QWORD *)(v7 + 304) = 0LL;
      v27[0] = *(_QWORD *)(v8 + 88);
      v27[2] = 0LL;
      LODWORD(v27[1]) = 2;
      TxfAddTxfDataAttributeInternal(a1, v8, v7, 0LL, v27);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v7,
        v20,
        v21,
        v23,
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
      TxfAddTxfDataAttribute(a1, v8, v7, 0, 0, 0, 0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    SecondaryRm = 0;
    goto LABEL_47;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2692020LL);
  return 3221225506LL;
}
