/*
 * XREFs of ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x180077CE0
 * Callers:
 *     ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z @ 0x1800A86E0 (-CanUseViewItemStore@@YAHPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x180077D20 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x18018FDE8 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::GetMaxItemCount(CDefView *this, unsigned int *a2)
{
  bool v2; // zf
  CDefView *v3; // rcx
  unsigned int MaxItemCount; // eax

  v2 = (*((_DWORD *)this + 128) & 0x2000000) == 0;
  v3 = (CDefView *)((char *)this - 288);
  if ( v2 )
    MaxItemCount = CDefView::_GetMaxItemCount(v3);
  else
    MaxItemCount = CDefView::_GetVisibleSlotCount(v3);
  *a2 = MaxItemCount;
  return MaxItemCount != -1;
}
