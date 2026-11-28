/*
 * XREFs of ??_EOverflowLayout@DirectUI@@UAEPAXI@Z @ 0x698F8480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::OverflowLayout *__thiscall DirectUI::OverflowLayout::`vector deleting destructor'(
        DirectUI::OverflowLayout *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  DirectUI::Layout::~Layout(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
