/*
 * XREFs of NtfsAddLink @ 0x1C014E230
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0183EA4 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C018446C (NtfsUpgradeSecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     TxfClearTxfDataAttribute @ 0x1C005865C (TxfClearTxfDataAttribute.c)
 *     NtfsAddDosOnlyName @ 0x1C01094EC (NtfsAddDosOnlyName.c)
 *     NtfsAddNameToParent @ 0x1C014E4D8 (NtfsAddNameToParent.c)
 *     NtfsAddStructToRollbackList @ 0x1C01515B0 (NtfsAddStructToRollbackList.c)
 *     TxfAddTxfDataAttribute @ 0x1C0163FB0 (TxfAddTxfDataAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6AC (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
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
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // [rsp+20h] [rbp-B9h]
  char v37; // [rsp+71h] [rbp-68h] BYREF
  char v38; // [rsp+72h] [rbp-67h]
  _DWORD v39[2]; // [rsp+78h] [rbp-61h] BYREF
  char *v40; // [rsp+80h] [rbp-59h]
  _BYTE *v41; // [rsp+88h] [rbp-51h]
  __int64 v42; // [rsp+90h] [rbp-49h]
  __int64 v43[2]; // [rsp+98h] [rbp-41h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-31h]
  __int64 v45; // [rsp+B0h] [rbp-29h]
  __int64 v46; // [rsp+B8h] [rbp-21h]
  char v47; // [rsp+C0h] [rbp-19h] BYREF

  v13 = a11;
  v15 = a7;
  v16 = a8;
  v17 = 0;
  v18 = 0LL;
  v43[0] = a9;
  v46 = a10;
  v45 = a12;
  v19 = *(_QWORD *)(a4 + 168);
  v38 = a3;
  v20 = *(_QWORD *)(a5 + 312);
  v42 = a11;
  v44 = a7;
  v41 = a8;
  v37 = 1;
  v39[1] = 0;
  if ( v20 != *(_QWORD *)(v19 + 312) )
  {
    v28 = *(_QWORD *)(a1 + 104);
    if ( v28 )
      v29 = *(_QWORD *)(v28 + 184);
    else
      v29 = 0LL;
    if ( *(_QWORD *)(a1 + 392)
      || !v29
      || *(_BYTE *)(a1 + 28) != 6
      || (v30 = *(_DWORD *)(v29 + 16), v30 != 10) && v30 != 65
      || *(_WORD *)(a5 + 190) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 209395LL);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 209395LL);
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
    v15 = v44;
  }
  v21 = *(_QWORD *)(v19 + 320);
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 209412LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 209412LL);
  }
  *v16 = 0;
  v22 = &v37;
  v23 = *(_QWORD *)(a4 + 168);
  v39[0] = 1572864;
  if ( v15 )
    v22 = (char *)v15;
  *(_QWORD *)a6 = *(_QWORD *)(v23 + 8);
  v24 = *(_OWORD *)(a5 + 128);
  v40 = &v47;
  *(_OWORD *)(a6 + 8) = v24;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 144);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 160);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 176);
  *(_BYTE *)(a6 + 65) = 0;
  NtfsAddNameToParent(a1, a4, v38, (__int64)v22, a6, (__int64)v39, (__int64)v16, v43[0], v13, v45);
  if ( v17 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v32 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 312LL);
    if ( v32 != *(_QWORD *)(*(_QWORD *)(v32 + 16) + 6296LL) )
      TxfAddTxfDataAttribute(a1, v32, a5, 0, *(_DWORD *)(v32 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    if ( (*(_DWORD *)(v18 + 4) & 0x100) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 312) + 64LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 312) + 60LL));
      v33 = *(_QWORD *)(a5 + 312);
      *(_DWORD *)(v18 + 4) |= 0x100u;
      *(_QWORD *)(v18 + 80) = v33;
    }
    v34 = *(_QWORD *)(a5 + 312);
    v35 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 312LL);
    if ( v34 != v35 )
    {
      if ( v35 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v35 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 312LL) + 36LL));
        v34 = *(_QWORD *)(a5 + 312);
      }
      if ( v34 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v34 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 312) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 312));
      }
      *(_QWORD *)(a5 + 312) = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 312LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a5, 0, v25, v36, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v26 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(v26 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v26, 0, v25, v36, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = (__int64)v41;
  if ( *v41 == 1 )
  {
    v43[0] = (unsigned __int16)(2 * *(unsigned __int8 *)(a6 + 64));
    v43[1] = a6 + 66;
    return NtfsAddDosOnlyName(
             a1,
             a4,
             a5,
             (__int64)v43,
             *v22,
             v42 & -(__int64)(v42 != 0),
             (unsigned __int64)v39 & -(__int64)(LOWORD(v39[0]) != 0),
             v46);
  }
  return result;
}
