/*
 * XREFs of ?SetFocus@CAppControlHost@@UEAAJXZ @ 0x18010E500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlHost::SetFocus(CAppControlHost *this)
{
  DirectUI::Element::SetKeyFocus((CAppControlHost *)((char *)this - 320));
  return 0LL;
}
