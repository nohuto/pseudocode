/*
 * XREFs of ?Release@CJustInTimeItemSink@CListViewHost@@UEAAKXZ @ 0x180081670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::CJustInTimeItemSink::Release(CListViewHost::CJustInTimeItemSink *this)
{
  unsigned __int32 v2; // ebx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CListViewHost::CJustInTimeItemSink::`vftable';
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
