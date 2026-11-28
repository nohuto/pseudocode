/*
 * XREFs of ?_OnDragBegin@CISFBand@@MEAAXHK@Z @ 0x180491820
 * Callers:
 *     <none>
 * Callees:
 *     SHDoDragDropWithPreferredEffect @ 0x1801E02D0 (SHDoDragDropWithPreferredEffect.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x18049CA1C (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

void __fastcall CISFBand::_OnDragBegin(CISFBand *this, signed int a2, int a3)
{
  WPARAM v3; // rbx
  _DWORD *v4; // r14
  ITEMIDLIST *v7; // rsi

  v3 = a2;
  v4 = (_DWORD *)((char *)this + 268);
  v7 = (ITEMIDLIST *)CSFToolbar::_IDToPidl(this, a2, (int *)this + 67);
  SendMessageW(*((HWND *)this + 30), 0x406u, v3, 1LL);
  if ( v7 )
  {
    SHDoDragDropWithPreferredEffect(*((HWND *)this - 4), *((void **)this + 27), v7, a3, 0LL);
    CoTaskMemFree(v7);
  }
  SendMessageW(*((HWND *)this + 30), 0x406u, v3, 0LL);
  *v4 = -1;
}
