/*
 * XREFs of NtfsAddLink @ 0x1C010BFF4
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsInitializeExtendDirectory @ 0x1C016455C (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0164B24 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053F54 (TxfClearTxfDataAttribute.c)
 *     TxfAddTxfDataAttribute @ 0x1C00D4A7C (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsAddNameToParent @ 0x1C010B5A0 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x1C01436C0 (NtfsAddDosOnlyName.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsAddLink(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8,
        __int64 a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  char v13; // r9
  _WORD *v14; // r10
  __int64 v16; // rcx
  _BYTE *v17; // r11
  char v18; // r13
  PSLIST_ENTRY v19; // r14
  __int64 v20; // rax
  char v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  char *v24; // r15
  __int64 v25; // rax
  __int128 v26; // xmm0
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 result; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // ecx
  int v33; // eax
  PSLIST_ENTRY v34; // rax
  __int64 v35; // rdx
  _SLIST_ENTRY *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  int v39; // [rsp+20h] [rbp-B9h]
  char v41; // [rsp+71h] [rbp-68h] BYREF
  char v42; // [rsp+72h] [rbp-67h]
  __int64 v43; // [rsp+78h] [rbp-61h]
  __int64 v44; // [rsp+80h] [rbp-59h]
  _DWORD v45[2]; // [rsp+88h] [rbp-51h] BYREF
  char *v46; // [rsp+90h] [rbp-49h]
  _BYTE *v47; // [rsp+98h] [rbp-41h]
  __int64 v48; // [rsp+A0h] [rbp-39h]
  __int64 v49; // [rsp+A8h] [rbp-31h]
  __int64 v50; // [rsp+B0h] [rbp-29h]
  __int64 v51; // [rsp+B8h] [rbp-21h]
  char v52; // [rsp+C0h] [rbp-19h] BYREF

  v13 = 0;
  v14 = a11;
  v16 = a7;
  v17 = a8;
  v18 = 0;
  v19 = 0LL;
  v43 = a9;
  v51 = a10;
  v50 = a12;
  v20 = *(_QWORD *)(a4 + 168);
  v42 = a3;
  v21 = a2;
  v22 = *(_QWORD *)(a5 + 312);
  v48 = (__int64)a11;
  v49 = a7;
  v47 = a8;
  v41 = 1;
  v45[1] = 0;
  if ( v22 != *(_QWORD *)(v20 + 312) )
  {
    v30 = *(_QWORD *)(a1 + 104);
    if ( v30 )
      v31 = *(_QWORD *)(v30 + 184);
    else
      v31 = 0LL;
    if ( *(_QWORD *)(a1 + 392)
      || !v31
      || *(_BYTE *)(a1 + 24) != 6
      || (v32 = *(_DWORD *)(v31 + 16), v32 != 10) && v32 != 65
      || *(_WORD *)(a5 + 190) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 209322LL);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 209322LL);
    }
    v33 = *(_DWORD *)(a5 + 8);
    if ( v33 != 5 && *(_DWORD *)(v22 + 88) != v33 )
    {
      v18 = 1;
      v34 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a5, 1);
      v21 = a2;
      v19 = v34;
      v14 = (_WORD *)v48;
      v13 = 0;
      v17 = v47;
    }
    v20 = *(_QWORD *)(a4 + 168);
    v16 = v49;
  }
  v23 = *(_QWORD *)(v20 + 320);
  if ( v23 && (*(_DWORD *)(v23 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 209339LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 209339LL);
  }
  *v17 = 0;
  v24 = &v41;
  v25 = *(_QWORD *)(a4 + 168);
  v45[0] = 1572864;
  if ( v16 )
    v24 = (char *)v16;
  *(_QWORD *)a6 = *(_QWORD *)(v25 + 8);
  v26 = *(_OWORD *)(a5 + 128);
  v46 = &v52;
  *(_OWORD *)(a6 + 8) = v26;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 144);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 160);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 176);
  *(_BYTE *)(a6 + 65) = 0;
  if ( (*(int *)(*(_QWORD *)(a5 + 96) + 4LL) >= 0 || (*(_DWORD *)(a1 + 428) & 0x80008) != 0)
    && v21
    && *(int *)(*(_QWORD *)(a4 + 168) + 176LL) >= 0 )
  {
    v13 = 1;
  }
  NtfsAddNameToParent(a1, a4, a5, v13, v42, v24, a6, (__int64)v45, v17, v43, v14, v50);
  if ( v18 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v35 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 312LL);
    if ( v35 != *(_QWORD *)(*(_QWORD *)(v35 + 16) + 6224LL) )
      TxfAddTxfDataAttribute(a1, v35, a5, 0, *(_DWORD *)(v35 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    if ( (HIDWORD(v19->Next) & 0x100) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 312) + 64LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 312) + 60LL));
      v36 = *(_SLIST_ENTRY **)(a5 + 312);
      HIDWORD(v19->Next) |= 0x100u;
      v19[5].Next = v36;
    }
    v37 = *(_QWORD *)(a5 + 312);
    v38 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 312LL);
    if ( v37 != v38 )
    {
      if ( v38 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v38 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 312LL) + 36LL));
        v37 = *(_QWORD *)(a5 + 312);
      }
      if ( v37 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v37 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 312) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 312));
      }
      *(_QWORD *)(a5 + 312) = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 312LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a5, 0LL, v27, v39, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v28 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(v28 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v28, 0LL, v27, v39, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = (__int64)v47;
  if ( *v47 == 1 )
  {
    v43 = 0LL;
    LOWORD(v43) = 2 * *(unsigned __int8 *)(a6 + 64);
    v44 = a6 + 66;
    return NtfsAddDosOnlyName(
             a1,
             a4,
             *v24,
             v48 & -(__int64)(v48 != 0),
             (unsigned __int64)v45 & -(__int64)(LOWORD(v45[0]) != 0),
             v51);
  }
  return result;
}
