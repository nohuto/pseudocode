/*
 * XREFs of ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x180380DFC
 * Callers:
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x18037F0CC (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x180380B20 (--0AccountsSettingsController@@IEAA@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180380F98 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 */

__int64 __fastcall AccountsSettingsController::Create(
        AccountsSettingsUI *pUI,
        AppInfo *pAppInfo,
        bool fAddAccountMode,
        AccountsSettingsController **ppController)
{
  AccountsSettingsController *v8; // rax
  AccountsSettingsController *v9; // rax
  AccountsSettingsController *v10; // rbx
  int v11; // edi

  *ppController = 0LL;
  v8 = (AccountsSettingsController *)operator new(0xF0uLL, &std::nothrow);
  if ( v8 )
  {
    AccountsSettingsController::AccountsSettingsController(v8);
    v10 = v9;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = AccountsSettingsController::Initialize(v10, pUI, pAppInfo, fAddAccountMode);
    if ( v11 >= 0 )
    {
      *ppController = v10;
    }
    else
    {
      CSafeElementProxy::Detach(v10);
      CSafeElementProxy::Release(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
