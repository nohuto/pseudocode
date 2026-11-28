/*
 * XREFs of ??1PermissionsController@@MEAA@XZ @ 0x180454D54
 * Callers:
 *     ??_EPermissionsController@@MEAAPEAXI@Z @ 0x180454EA0 (--_EPermissionsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18037956C (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PermissionsController::~PermissionsController(PermissionsController *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &PermissionsController::`vftable';
  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 11));
  }
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 6);
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((_QWORD *)this + 1);
}
