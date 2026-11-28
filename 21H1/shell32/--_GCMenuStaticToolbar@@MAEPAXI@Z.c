/*
 * XREFs of ??_GCMenuStaticToolbar@@MAEPAXI@Z @ 0x698D0FD0
 * Callers:
 *     ??_ECMenuStaticToolbar@@OFI@AEPAXI@Z @ 0x699B5430 (--_ECMenuStaticToolbar@@OFI@AEPAXI@Z.c)
 *     ??_ECMenuStaticToolbar@@OMI@AEPAXI@Z @ 0x699B5440 (--_ECMenuStaticToolbar@@OMI@AEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CMenuStaticToolbar@@MAE@XZ @ 0x698D1013 (--1CMenuStaticToolbar@@MAE@XZ.c)
 */

CMenuStaticToolbar *__thiscall CMenuStaticToolbar::`scalar deleting destructor'(CMenuStaticToolbar *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CMenuStaticToolbar::~CMenuStaticToolbar(this);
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
