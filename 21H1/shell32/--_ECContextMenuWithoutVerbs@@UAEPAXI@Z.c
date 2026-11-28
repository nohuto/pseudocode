/*
 * XREFs of ??_ECContextMenuWithoutVerbs@@UAEPAXI@Z @ 0x69CB5AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CContextMenuForwarder@@MAE@XZ @ 0x69BB1A43 (--1CContextMenuForwarder@@MAE@XZ.c)
 */

CContextMenuWithoutVerbs *__thiscall CContextMenuWithoutVerbs::`vector deleting destructor'(
        CContextMenuWithoutVerbs *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
