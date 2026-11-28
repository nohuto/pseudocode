/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x1C019A9E4
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsRemoveReparsePoint @ 0x1C01AF5FC (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C01FD844 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C02128FC (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 */

char __fastcall NtfsDeleteReparsePointInternal(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  PSLIST_ENTRY v8; // rax
  int v9; // r8d
  int v10; // ecx
  PSLIST_ENTRY v11; // rax
  int Next_high; // edx
  int v13; // r8d

  NtfsDeleteAttributeRecord(a1, a2, 7, a5);
  NtOfsDeleteRecords(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL));
  v8 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v9 = ~(unsigned __int16)*((_DWORD *)&v8[2].Next + 3) & 0x400;
  *((_DWORD *)&v8[2].Next + 3) |= v9;
  v10 = *(_DWORD *)(a2 + 160);
  HIDWORD(v8->Next) |= 0x10u;
  *((_DWORD *)&v8[2].Next + 2) |= v9 & v10;
  v11 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  Next_high = HIDWORD(v11->Next);
  if ( (Next_high & 0x40) == 0 )
  {
    v13 = *(_DWORD *)(a2 + 164);
    HIDWORD(v11->Next) = Next_high | 0x40;
    *((_DWORD *)&v11[5].Next + 2) = v13;
  }
  *(_DWORD *)(a2 + 160) &= ~0x400u;
  *(_DWORD *)(a2 + 164) = 0;
  if ( a4 )
    LOBYTE(v11) = NtfsUpdateStandardInformation(a1, a2, 0LL);
  return (char)v11;
}
