/*
 * XREFs of ??_GCDelegateFolderBaseNoUI@@MAEPAXI@Z @ 0x69CBA4AE
 * Callers:
 *     ??_ECDelegateFolderBaseNoUI@@OM@AEPAXI@Z @ 0x699B41B0 (--_ECDelegateFolderBaseNoUI@@OM@AEPAXI@Z.c)
 * Callees:
 *     ??1CDelegateFolderBaseNoUI@@MAE@XZ @ 0x69CBA44D (--1CDelegateFolderBaseNoUI@@MAE@XZ.c)
 */

CDelegateFolderBaseNoUI *__thiscall CDelegateFolderBaseNoUI::`scalar deleting destructor'(
        CDelegateFolderBaseNoUI *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
