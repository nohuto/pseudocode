/*
 * XREFs of ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x1804B7A38
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804B8730 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1804B8780 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     <none>
 */

void __fastcall CSendToMenu::ReleaseWrappedMenu(CSendToMenu *this)
{
  HMENU v2; // rcx

  v2 = (HMENU)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DestroyMenu(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  IUnknown_Set((IUnknown **)this + 1, 0LL);
  CSendToMenu::Release(this);
}
