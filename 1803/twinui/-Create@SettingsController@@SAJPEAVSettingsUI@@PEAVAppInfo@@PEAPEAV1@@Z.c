/*
 * XREFs of ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1802FB648
 * Callers:
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1802FA308 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180221D04 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0SettingsController@@IEAA@XZ @ 0x1802FB084 (--0SettingsController@@IEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802FB7E4 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 */

__int64 __fastcall SettingsController::Create(
        struct SettingsUI *a1,
        struct AppInfo *a2,
        struct SettingsController **a3)
{
  SettingsController *v6; // rax
  SettingsController *v7; // rdi
  signed int v8; // ebx

  *a3 = 0LL;
  v6 = (SettingsController *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = SettingsController::SettingsController(v6);
  else
    v7 = 0LL;
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v8 = SettingsController::Initialize(v7, a1, a2);
    if ( v8 >= 0 )
    {
LABEL_8:
      *a3 = v7;
      return (unsigned int)v8;
    }
    CSafeElementProxy::Detach(v7);
    CSafeElementProxy::Release(v7);
  }
  if ( v8 >= 0 )
    goto LABEL_8;
  return (unsigned int)v8;
}
