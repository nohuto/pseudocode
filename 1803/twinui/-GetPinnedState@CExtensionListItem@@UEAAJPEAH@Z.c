/*
 * XREFs of ?GetPinnedState@CExtensionListItem@@UEAAJPEAH@Z @ 0x1803C0160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionListItem::GetPinnedState(CExtensionListItem *this, int *a2)
{
  *a2 = *((_DWORD *)this + 144) & 1;
  return 0LL;
}
