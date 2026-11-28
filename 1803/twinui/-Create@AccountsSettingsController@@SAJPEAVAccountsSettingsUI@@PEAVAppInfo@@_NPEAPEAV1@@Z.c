/*
 * XREFs of ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1802FF440
 * Callers:
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1802FD790 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180221D04 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x1802FF180 (--0AccountsSettingsController@@IEAA@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1802FF5A0 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 */

__int64 __fastcall AccountsSettingsController::Create(
        struct AccountsSettingsUI *a1,
        struct AppInfo *a2,
        bool a3,
        struct AccountsSettingsController **a4)
{
  AccountsSettingsController *v8; // rax
  AccountsSettingsController *v9; // rdi
  signed int v10; // ebx

  *a4 = 0LL;
  v8 = (AccountsSettingsController *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = AccountsSettingsController::AccountsSettingsController(v8);
  else
    v9 = 0LL;
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = AccountsSettingsController::Initialize(v9, a1, a2, a3);
    if ( v10 >= 0 )
    {
LABEL_8:
      *a4 = v9;
      return (unsigned int)v10;
    }
    CSafeElementProxy::Detach(v9);
    CSafeElementProxy::Release(v9);
  }
  if ( v10 >= 0 )
    goto LABEL_8;
  return (unsigned int)v10;
}
