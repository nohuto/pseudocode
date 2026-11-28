/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x1C01B5B3C
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     TxfMoveReparsePoint @ 0x1C0225C6C (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 */

char __fastcall NtfsDeleteReparsePointInternal(_QWORD *a1, __int64 a2, __int64 a3, char a4, int **a5)
{
  PSLIST_ENTRY v8; // rax
  int v9; // r8d
  int v10; // ecx
  PSLIST_ENTRY v11; // rax
  int Next_high; // edx
  int v13; // r8d

  NtfsDeleteAttributeRecord(a1, a2, 7, a5);
  NtOfsDeleteRecords((int)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL));
  v8 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v9 = ~(unsigned __int16)*((_DWORD *)&v8[2].Next + 3) & 0x400;
  *((_DWORD *)&v8[2].Next + 3) |= v9;
  v10 = *(_DWORD *)(a2 + 176);
  HIDWORD(v8->Next) |= 0x10u;
  *((_DWORD *)&v8[2].Next + 2) |= v9 & v10;
  v11 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  Next_high = HIDWORD(v11->Next);
  if ( (Next_high & 0x40) == 0 )
  {
    v13 = *(_DWORD *)(a2 + 180);
    HIDWORD(v11->Next) = Next_high | 0x40;
    *((_DWORD *)&v11[5].Next + 2) = v13;
  }
  *(_DWORD *)(a2 + 176) &= ~0x400u;
  *(_DWORD *)(a2 + 180) = 0;
  if ( a4 )
    LOBYTE(v11) = NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  return (char)v11;
}
