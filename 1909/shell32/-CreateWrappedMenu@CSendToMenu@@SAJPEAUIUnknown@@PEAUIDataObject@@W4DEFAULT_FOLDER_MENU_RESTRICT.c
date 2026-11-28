/*
 * XREFs of ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x180490534
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804915F0 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x180491640 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x1800086F0 (-Release@CSendToMenu@@UEAAKXZ.c)
 *     ??0CSendToMenu@@QEAA@XZ @ 0x18000890C (--0CSendToMenu@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1804913E4 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 */

__int64 __fastcall CSendToMenu::CreateWrappedMenu(
        IUnknown *punk,
        struct IDataObject *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a3,
        struct CSendToMenu **a4)
{
  int v8; // edi
  CSendToMenu *v9; // rax
  CSendToMenu *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CSendToMenu *)operator new((DirectUI *)0x1E8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v10 = CSendToMenu::CSendToMenu(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = CSendToMenu::_InitializeWrappedMenu(v10, punk, a2, a3);
    if ( v8 < 0 )
      CSendToMenu::Release(v10);
    else
      *a4 = v10;
  }
  return (unsigned int)v8;
}
