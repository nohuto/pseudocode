/*
 * XREFs of ??_GCFocusIndicator@@UAEPAXI@Z @ 0x698F9F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CFocusIndicator *__thiscall CFocusIndicator::`scalar deleting destructor'(CFocusIndicator *this, char a2)
{
  HANDLE ProcessHeap; // eax

  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
