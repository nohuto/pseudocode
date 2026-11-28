/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x1C01C8A80
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C0230738 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C02474B0 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C0250850 (TxfUndoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtOfsDeleteRecords @ 0x1C00B12A8 (NtOfsDeleteRecords.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 */

char __fastcall NtfsDeleteReparsePointInternal(__int64 a1, __int64 a2, int a3, char a4, PVOID *a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  PSLIST_ENTRY v11; // rax
  int v12; // r8d
  int v13; // ecx
  PSLIST_ENTRY v14; // rax
  int Next_high; // edx
  int v16; // r8d
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  _DWORD *v19; // [rsp+28h] [rbp-40h]
  _DWORD v20[4]; // [rsp+30h] [rbp-38h] BYREF

  memset(v20, 0, 12);
  v18 = 0LL;
  v19 = 0LL;
  NtfsDeleteAttributeRecord(a1, a2, 7, a5);
  v9 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)&v20[1] = *(_QWORD *)(a2 + 8);
  v19 = v20;
  v20[0] = a3;
  LODWORD(v18) = 12;
  NtOfsDeleteRecords(a1, *(_QWORD *)(v9 + 152), v10, (int)&v18);
  v11 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v12 = ~(unsigned __int16)*((_DWORD *)&v11[2].Next + 3) & 0x400;
  *((_DWORD *)&v11[2].Next + 3) |= v12;
  v13 = *(_DWORD *)(a2 + 176);
  HIDWORD(v11->Next) |= 0x10u;
  *((_DWORD *)&v11[2].Next + 2) |= v12 & v13;
  v14 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  Next_high = HIDWORD(v14->Next);
  if ( (Next_high & 0x40) == 0 )
  {
    v16 = *(_DWORD *)(a2 + 180);
    HIDWORD(v14->Next) = Next_high | 0x40;
    *((_DWORD *)&v14[5].Next + 2) = v16;
  }
  *(_DWORD *)(a2 + 176) &= ~0x400u;
  *(_DWORD *)(a2 + 180) = 0;
  if ( a4 )
    LOBYTE(v14) = NtfsUpdateStandardInformation(a1, a2, 0LL);
  return (char)v14;
}
