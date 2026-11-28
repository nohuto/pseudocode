/*
 * XREFs of NtfsAddLink @ 0x1C00DD87C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C004FB6C (TxfClearTxfDataAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00DDB18 (NtfsAddNameToParent.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsAddDosOnlyName @ 0x1C01167DC (NtfsAddDosOnlyName.c)
 *     TxfAddTxfDataAttribute @ 0x1C0123078 (TxfAddTxfDataAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall NtfsAddLink(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v13; // r10
  __int64 v15; // rcx
  _BYTE *v16; // r11
  char v17; // r13
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // r15
  __int64 v23; // rax
  __int128 v24; // xmm0
  int v25; // r9d
  __int64 v26; // rdx
  __int64 result; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  int v31; // ecx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // [rsp+20h] [rbp-B9h]
  char v38; // [rsp+71h] [rbp-68h] BYREF
  char v39; // [rsp+72h] [rbp-67h]
  _QWORD v40[2]; // [rsp+78h] [rbp-61h] BYREF
  _BYTE *v41; // [rsp+88h] [rbp-51h]
  __int64 v42; // [rsp+90h] [rbp-49h]
  __int64 v43; // [rsp+98h] [rbp-41h]
  __int64 v44; // [rsp+A0h] [rbp-39h]
  __int64 v45; // [rsp+A8h] [rbp-31h]
  __int64 v46; // [rsp+B0h] [rbp-29h]
  char v47; // [rsp+B8h] [rbp-21h] BYREF

  v13 = a11;
  v15 = a7;
  v16 = a8;
  v17 = 0;
  v18 = 0LL;
  v43 = a9;
  v46 = a10;
  v45 = a12;
  v19 = *(_QWORD *)(a4 + 168);
  v39 = a3;
  v20 = *(_QWORD *)(a5 + 288);
  v42 = a11;
  v40[0] = a7;
  v41 = a8;
  v38 = 1;
  if ( v20 != *(_QWORD *)(v19 + 288) )
  {
    v28 = *(_QWORD *)(a1 + 72);
    if ( v28 )
      v29 = *(_QWORD *)(v28 + 184);
    else
      v29 = 0LL;
    if ( *(_QWORD *)(a1 + 360)
      || !v29
      || *(_BYTE *)(a1 + 28) != 6
      || (v30 = *(_DWORD *)(v29 + 16), v30 != 10) && v30 != 65
      || *(_WORD *)(a5 + 174) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 208356LL);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 208356LL);
    }
    v31 = *(_DWORD *)(a5 + 8);
    if ( v31 != 5 && *(_DWORD *)(v20 + 88) != v31 )
    {
      v17 = 1;
      v18 = NtfsAddStructToRollbackList(a1, 1827LL, a5, 1LL);
      v13 = v42;
      v16 = v41;
    }
    v19 = *(_QWORD *)(a4 + 168);
    v15 = v40[0];
  }
  v21 = *(_QWORD *)(v19 + 304);
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 208373LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 208373LL);
  }
  *v16 = 0;
  v22 = &v38;
  v23 = *(_QWORD *)(a4 + 168);
  LODWORD(v40[0]) = 1572864;
  if ( v15 )
    v22 = (char *)v15;
  *(_QWORD *)a6 = *(_QWORD *)(v23 + 8);
  v24 = *(_OWORD *)(a5 + 112);
  v40[1] = &v47;
  *(_OWORD *)(a6 + 8) = v24;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 128);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 144);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 160);
  *(_BYTE *)(a6 + 65) = 0;
  NtfsAddNameToParent(a1, a4, v39, (__int64)v22, a6, (__int64)v40, (__int64)v16, v43, v13, v45);
  if ( v17 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v33 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL);
    if ( v33 != *(_QWORD *)(*(_QWORD *)(v33 + 16) + 5944LL) )
      TxfAddTxfDataAttribute(a1, v33, a5, 0, *(_DWORD *)(v33 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    if ( (*(_DWORD *)(v18 + 4) & 0x100) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 288) + 64LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 288) + 60LL));
      v34 = *(_QWORD *)(a5 + 288);
      *(_DWORD *)(v18 + 4) |= 0x100u;
      *(_QWORD *)(v18 + 80) = v34;
    }
    v35 = *(_QWORD *)(a5 + 288);
    v36 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL);
    if ( v35 != v36 )
    {
      if ( v36 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v36 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL) + 36LL));
        v35 = *(_QWORD *)(a5 + 288);
      }
      if ( v35 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 288) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 288));
      }
      *(_QWORD *)(a5 + 288) = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 288LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a5, 0, v25, v37, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v26 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(v26 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v26, 0, v25, v37, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = (__int64)v41;
  if ( *v41 == 1 )
  {
    LOWORD(v43) = 2 * *(unsigned __int8 *)(a6 + 64);
    v44 = a6 + 66;
    return NtfsAddDosOnlyName(
             a1,
             a4,
             *v22,
             v42 & -(__int64)(v42 != 0),
             (unsigned __int64)v40 & -(__int64)(LOWORD(v40[0]) != 0),
             v46);
  }
  return result;
}
