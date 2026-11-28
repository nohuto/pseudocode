/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C01B59C4
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C022222C (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C0225C6C (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C0239904 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 */

char __fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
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
  PSLIST_ENTRY v14; // rax
  int v15; // r8d
  int v16; // ecx
  int Next_high; // edx
  int v18; // r8d
  int v20; // [rsp+50h] [rbp-78h] BYREF
  int *v21; // [rsp+58h] [rbp-70h]
  int v22; // [rsp+60h] [rbp-68h]
  __int64 v23; // [rsp+68h] [rbp-60h]
  int v24; // [rsp+70h] [rbp-58h] BYREF
  __int64 v25; // [rsp+74h] [rbp-54h]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 96);
  v25 = v7;
  v24 = a5;
  v21 = &v24;
  v20 = 12;
  v22 = 0;
  v23 = 0LL;
  NtOfsAddRecords((_QWORD *)a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v20);
  LOBYTE(v13) = (unsigned __int8)NtfsCreateAttributeWithValue(a1, a2, 192, 0LL, a3, a4, 0, 0LL, 1, a7);
  if ( *(_BYTE *)(a1 + 24) )
  {
    v14 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    v15 = ~*((_DWORD *)&v14[2].Next + 3) & 0x400;
    *((_DWORD *)&v14[2].Next + 3) |= v15;
    v16 = *(_DWORD *)(a2 + 176);
    HIDWORD(v14->Next) |= 0x10u;
    *((_DWORD *)&v14[2].Next + 2) |= v15 & v16;
    v13 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    Next_high = HIDWORD(v13->Next);
    if ( (Next_high & 0x40) == 0 )
    {
      v18 = *(_DWORD *)(a2 + 180);
      HIDWORD(v13->Next) = Next_high | 0x40;
      *((_DWORD *)&v13[5].Next + 2) = v18;
    }
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
    LOBYTE(v13) = NtfsUpdateStandardInformation(a1, a2, 0LL);
  return (char)v13;
}
