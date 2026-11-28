/*
 * XREFs of TxfFsctlWriteBackupInformation @ 0x1C0235CF0
 * Callers:
 *     TxfFsctl @ 0x1C0113858 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     TxfAddTxfDataAttribute @ 0x1C010BA88 (TxfAddTxfDataAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C010CA9C (TxfAddTxfDataAttributeInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02339BC (TxfFsctlCreateSecondaryRm.c)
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
  unsigned int SecondaryRm; // ebx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+20h] [rbp-148h]
  int v24; // [rsp+20h] [rbp-148h]
  char v25; // [rsp+70h] [rbp-F8h]
  char v26; // [rsp+71h] [rbp-F7h]
  _QWORD v27[12]; // [rsp+90h] [rbp-D8h] BYREF
  _QWORD v28[7]; // [rsp+F0h] [rbp-78h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v9 = *(_QWORD *)(v8 + 312);
  v26 = 0;
  memset(v27, 0, 0x58uLL);
  v25 = 0;
  if ( !a4 || !a3 )
  {
    SecondaryRm = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v17 = 2691979LL;
      goto LABEL_55;
    }
    return SecondaryRm;
  }
  v10 = *a4;
  if ( a3 < v10 || (unsigned __int16)v10 < 0x38u || a4[1] != 1 )
  {
    SecondaryRm = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v17 = 2691989LL;
      goto LABEL_55;
    }
    return SecondaryRm;
  }
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6224LL) && (*((_DWORD *)a4 + 2) & 1) == 0 )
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
      SecondaryRm = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 2692032LL;
LABEL_55:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v17);
        return SecondaryRm;
      }
      return SecondaryRm;
    }
    if ( (*((_DWORD *)a4 + 2) & 1) != 0 )
    {
      SecondaryRm = TxfFsctlCreateSecondaryRm(a1, a2, (__int64)a4);
LABEL_47:
      if ( v25 )
        NtfsCleanupAttributeContext(v18, v27);
      if ( v26 )
        NtfsReleaseFcbEx(a1, v8, 0);
      return SecondaryRm;
    }
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    v26 = 1;
    v18 = *(unsigned int *)(v8 + 8);
    if ( (_DWORD)v18 == 5 || *(_DWORD *)(*(_QWORD *)(v8 + 312) + 88LL) == (_DWORD)v18 )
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
      if ( !NtfsLookupInFileRecord(a1, v8, (_DWORD *)(v8 + 8), 144, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v27) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 2692136LL);
        NtfsRaiseStatusInternal(a1, -1072103418, v8 + 8, v8, 2692136LL);
      }
      v18 = v27[0] + *(unsigned __int16 *)(v27[0] + 20LL);
      LOBYTE(v18) = *(_BYTE *)(*(unsigned int *)(v18 + 16) + v18 + 28) & 3;
      if ( (_BYTE)v18 != 2 )
      {
        SecondaryRm = -1072103367;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_47;
        v20 = 2692125LL;
        goto LABEL_46;
      }
      memset(v28, 0, sizeof(v28));
      *(_QWORD *)(v8 + 304) = 0LL;
      v28[0] = *(_QWORD *)(v9 + 88);
      v28[2] = 0LL;
      LODWORD(v28[1]) = 2;
      TxfAddTxfDataAttributeInternal(a1, v9, v8, 0LL, v28);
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
