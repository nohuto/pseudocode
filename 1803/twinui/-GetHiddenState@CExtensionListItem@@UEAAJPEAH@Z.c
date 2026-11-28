/*
 * XREFs of ?GetHiddenState@CExtensionListItem@@UEAAJPEAH@Z @ 0x1803C0150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionListItem::GetHiddenState(CExtensionListItem *this, int *a2)
{
  *a2 = (*((_DWORD *)this + 144) >> 1) & 1;
  return 0LL;
}
