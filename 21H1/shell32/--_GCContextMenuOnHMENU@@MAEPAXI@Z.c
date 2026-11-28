/*
 * XREFs of ??_GCContextMenuOnHMENU@@MAEPAXI@Z @ 0x69CB5A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CContextMenuOnHMENU *__thiscall CContextMenuOnHMENU::`scalar deleting destructor'(CContextMenuOnHMENU *this, char a2)
{
  HANDLE ProcessHeap; // eax
  HMENU v5; // [esp-4h] [ebp-8h]

  v5 = (HMENU)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CContextMenuOnHMENU::`vftable';
  DestroyMenu(v5);
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
