/*
 * XREFs of ??_ECWordWheel@@MAEPAXI@Z @ 0x69CB3D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWordWheel@@MAE@XZ @ 0x698FF10C (--1CWordWheel@@MAE@XZ.c)
 */

CWordWheel *__thiscall CWordWheel::`vector deleting destructor'(CWordWheel *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CWordWheel::~CWordWheel(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
