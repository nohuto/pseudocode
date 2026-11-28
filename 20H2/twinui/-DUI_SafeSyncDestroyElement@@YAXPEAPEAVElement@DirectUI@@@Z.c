/*
 * XREFs of ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803DFC9C
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180279D38 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x18027A90C (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_SafeSyncDestroyElement(struct DirectUI::Element **a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0);
    *a1 = 0LL;
  }
}
