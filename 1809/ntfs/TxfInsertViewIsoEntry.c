/*
 * XREFs of TxfInsertViewIsoEntry @ 0x1C022D86C
 * Callers:
 *     TxfInsertReparseIsoEntry @ 0x1C022D7A4 (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 */

_SLIST_ENTRY *__fastcall TxfInsertViewIsoEntry(
        __int64 a1,
        _RTL_AVL_TABLE *a2,
        void *a3,
        __int64 a4,
        int a5,
        BOOLEAN *NewElement)
{
  _SLIST_ENTRY *inserted; // rax
  _SLIST_ENTRY *v9; // rbx
  PSLIST_ENTRY v10; // rax
  int Next_high; // ecx

  inserted = (_SLIST_ENTRY *)RtlInsertElementGenericTableAvl(a2, a3, 0x1Cu, NewElement);
  v9 = inserted;
  if ( *NewElement || !a5 )
  {
    v10 = NtfsAddStructToRollbackList(a1, 1832, inserted, 1);
    Next_high = HIDWORD(v10->Next);
    if ( *NewElement )
    {
      HIDWORD(v10->Next) = Next_high | 1;
      *((_QWORD *)&v10[2].Next + 1) = a2;
    }
    else if ( (Next_high & 2) == 0 )
    {
      HIDWORD(v10->Next) = Next_high | 2;
      LODWORD(v10[2].Next) = v9->Next;
    }
  }
  return v9;
}
