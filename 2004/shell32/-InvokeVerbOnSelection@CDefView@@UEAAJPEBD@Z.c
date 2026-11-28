/*
 * XREFs of ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x1801EA480
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ @ 0x1801E7DFC (-GetKeyStateFlagsFromKeyState@@YAKXZ.c)
 */

int __fastcall CDefView::InvokeVerbOnSelection(CDefView *this, const char *a2)
{
  unsigned int KeyStateFlagsFromKeyState; // eax

  KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
  return CDefView::_InvokeContextMenuVerbOnSelection((CDefView *)((char *)this - 8), a2, KeyStateFlagsFromKeyState);
}
