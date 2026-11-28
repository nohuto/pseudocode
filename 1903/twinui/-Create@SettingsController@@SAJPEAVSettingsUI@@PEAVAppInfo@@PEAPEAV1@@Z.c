/*
 * XREFs of ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18037CC3C
 * Callers:
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18037B51C (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0SettingsController@@IEAA@XZ @ 0x18037C5B4 (--0SettingsController@@IEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18037CE04 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 */

__int64 __fastcall SettingsController::Create(SettingsUI *pUI, AppInfo *pAppInfo, SettingsController **ppController)
{
  SettingsController *v6; // rax
  SettingsController *v7; // rax
  SettingsController *v8; // rbx
  int v9; // edi

  *ppController = 0LL;
  v6 = (SettingsController *)operator new(0x100uLL, &std::nothrow);
  if ( v6 )
  {
    SettingsController::SettingsController(v6);
    v8 = v7;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = SettingsController::Initialize(v8, pUI, pAppInfo);
    if ( v9 >= 0 )
    {
      *ppController = v8;
    }
    else
    {
      CSafeElementProxy::Detach(v8);
      CSafeElementProxy::Release(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
