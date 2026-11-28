/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C015813C
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C022CC8C (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C0230738 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C0244AFC (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtOfsAddRecords @ 0x1C0103284 (NtOfsAddRecords.c)
 */

char __fastcall NtfsCreateReparsePointInternal(
        _DWORD *a1,
        __int64 a2,
        char *a3,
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
  PSLIST_ENTRY v16; // rax
  int Next_high; // edx
  int v18; // r8d
  __int128 v20; // [rsp+50h] [rbp-41h]
  __int128 v21; // [rsp+60h] [rbp-31h] BYREF
  __int64 v22; // [rsp+70h] [rbp-21h]
  __int64 v23; // [rsp+78h] [rbp-19h]
  int v24; // [rsp+80h] [rbp-11h] BYREF
  __int64 v25; // [rsp+84h] [rbp-Dh]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 96);
  v25 = v7;
  v22 = 0LL;
  v23 = 0LL;
  *((_QWORD *)&v20 + 1) = &v24;
  v24 = a5;
  *(_QWORD *)&v20 = 12LL;
  v21 = v20;
  NtOfsAddRecords(a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v21);
  NtfsCreateAttributeWithValue((__int64)a1, a2, 192, 0LL, a3, a4, 0, 0LL, 1, a7);
  v13 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v14 = ~*((_DWORD *)&v13[2].Next + 3) & 0x400;
  *((_DWORD *)&v13[2].Next + 3) |= v14;
  v15 = *(_DWORD *)(a2 + 176);
  HIDWORD(v13->Next) |= 0x10u;
  *((_DWORD *)&v13[2].Next + 2) |= v14 & v15;
  v16 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  Next_high = HIDWORD(v16->Next);
  if ( (Next_high & 0x40) == 0 )
  {
    v18 = *(_DWORD *)(a2 + 180);
    HIDWORD(v16->Next) = Next_high | 0x40;
    *((_DWORD *)&v16[5].Next + 2) = v18;
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
    LOBYTE(v16) = NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  return (char)v16;
}
