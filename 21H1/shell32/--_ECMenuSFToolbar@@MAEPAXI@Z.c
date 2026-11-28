/*
 * XREFs of ??_ECMenuSFToolbar@@MAEPAXI@Z @ 0x69CE2104
 * Callers:
 *     ??_ECMenuSFToolbar@@O7AEPAXI@Z @ 0x699B5220 (--_ECMenuSFToolbar@@O7AEPAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OBAA@AEPAXI@Z @ 0x699B5230 (--_ECMenuSFToolbar@@OBAA@AEPAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OIE@AEPAXI@Z @ 0x699B5240 (--_ECMenuSFToolbar@@OIE@AEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CMenuSFToolbar@@MAE@XZ @ 0x69CE1FF0 (--1CMenuSFToolbar@@MAE@XZ.c)
 */

CMenuSFToolbar *__thiscall CMenuSFToolbar::`vector deleting destructor'(CMenuSFToolbar *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CMenuSFToolbar::~CMenuSFToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __empty_global_delete();
    }
    else if ( this )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
  return this;
}
