/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C01EF06C
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C0257404 (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C025AE84 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C026F1B4 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtOfsAddRecords @ 0x1C011C810 (NtOfsAddRecords.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C01515B0 (NtfsAddStructToRollbackList.c)
 */

PSLIST_ENTRY __fastcall NtfsCreateReparsePointInternal(
        _DWORD *a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        int a5,
        char a6,
        PVOID *a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  PSLIST_ENTRY v13; // rax
  int v14; // r8d
  int v15; // ecx
  PSLIST_ENTRY result; // rax
  int Next_high; // edx
  int v18; // r8d
  __int128 v19; // [rsp+50h] [rbp-41h]
  __int128 v20; // [rsp+60h] [rbp-31h] BYREF
  __int64 v21; // [rsp+70h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-19h]
  int v23; // [rsp+80h] [rbp-11h] BYREF
  __int64 v24; // [rsp+84h] [rbp-Dh]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 96);
  v24 = v7;
  v21 = 0LL;
  v22 = 0LL;
  *((_QWORD *)&v19 + 1) = &v23;
  v23 = a5;
  *(_QWORD *)&v19 = 12LL;
  v20 = v19;
  NtOfsAddRecords(a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v20);
  NtfsCreateAttributeWithValue((__int64)a1, a2, 0xC0u, 0LL, a3, a4, 0, 0LL, 1, a7);
  v13 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v14 = ~*((_DWORD *)&v13[2].Next + 3) & 0x400;
  *((_DWORD *)&v13[2].Next + 3) |= v14;
  v15 = *(_DWORD *)(a2 + 176);
  HIDWORD(v13->Next) |= 0x10u;
  *((_DWORD *)&v13[2].Next + 2) |= v14 & v15;
  result = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  Next_high = HIDWORD(result->Next);
  if ( (Next_high & 0x40) == 0 )
  {
    v18 = *(_DWORD *)(a2 + 180);
    HIDWORD(result->Next) = Next_high | 0x40;
    *((_DWORD *)&result[5].Next + 2) = v18;
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
    return (PSLIST_ENTRY)NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  return result;
}
