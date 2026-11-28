/*
 * XREFs of ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x1804559D0
 * Callers:
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18045581C (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18037C890 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?StartBackgroundLoad@PermissionsController@@IEAAJXZ @ 0x180455A4C (-StartBackgroundLoad@PermissionsController@@IEAAJXZ.c)
 */

HRESULT __fastcall PermissionsController::Initialize(
        PermissionsController *this,
        PermissionsUI *pUI,
        AppInfo *pAppInfo)
{
  HRESULT result; // eax
  HANDLE EventW; // rax

  Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
  result = CSafeElementProxy::Initialize(this, pUI);
  if ( result >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, L"PermissionsGITUseCompletedEvent");
    this->_hCOMCompletedEvent = EventW;
    if ( EventW )
      return PermissionsController::StartBackgroundLoad(this);
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      return PermissionsController::StartBackgroundLoad(this);
  }
  return result;
}
