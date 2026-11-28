/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C019A874
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C01FA028 (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C01FD844 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C0210144 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 */

char __fastcall NtfsCreateReparsePointInternal(
        _DWORD *a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        int a5,
        char a6,
        unsigned int **a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  PSLIST_ENTRY v13; // rax
  int v14; // r8d
  int v15; // ecx
  PSLIST_ENTRY v16; // rax
  int Next_high; // edx
  int v18; // r8d
  int v20; // [rsp+50h] [rbp-78h] BYREF
  int *v21; // [rsp+58h] [rbp-70h]
  int v22; // [rsp+60h] [rbp-68h]
  __int64 v23; // [rsp+68h] [rbp-60h]
  int v24; // [rsp+70h] [rbp-58h] BYREF
  __int64 v25; // [rsp+74h] [rbp-54h]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 88);
  v25 = v7;
  v24 = a5;
  v21 = &v24;
  v20 = 12;
  v22 = 0;
  v23 = 0LL;
  NtOfsAddRecords(a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v20);
  NtfsCreateAttributeWithValue((__int64)a1, a2, 0xC0u, 0LL, a3, a4, 0, 0LL, 1, a7);
  v13 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v14 = ~*((_DWORD *)&v13[2].Next + 3) & 0x400;
  *((_DWORD *)&v13[2].Next + 3) |= v14;
  v15 = *(_DWORD *)(a2 + 160);
  HIDWORD(v13->Next) |= 0x10u;
  *((_DWORD *)&v13[2].Next + 2) |= v14 & v15;
  v16 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  Next_high = HIDWORD(v16->Next);
  if ( (Next_high & 0x40) == 0 )
  {
    v18 = *(_DWORD *)(a2 + 164);
    HIDWORD(v16->Next) = Next_high | 0x40;
    *((_DWORD *)&v16[5].Next + 2) = v18;
  }
  *(_DWORD *)(a2 + 160) |= 0x400u;
  *(_DWORD *)(a2 + 164) = a5;
  if ( a6 )
    LOBYTE(v16) = NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  return (char)v16;
}
