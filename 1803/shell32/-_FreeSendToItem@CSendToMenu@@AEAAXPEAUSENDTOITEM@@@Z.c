/*
 * XREFs of ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x1804202C0
 * Callers:
 *     ??1CSendToMenu@@EEAA@XZ @ 0x18041EC1C (--1CSendToMenu@@EEAA@XZ.c)
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18041FD20 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSendToMenu::_FreeSendToItem(CSendToMenu *this, LPVOID *a2)
{
  if ( a2 )
  {
    CoTaskMemFree(a2[2]);
    DeleteObject(a2[3]);
    LocalFree(a2);
  }
}
