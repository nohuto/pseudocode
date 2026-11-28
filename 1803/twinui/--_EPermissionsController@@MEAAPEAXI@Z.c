/*
 * XREFs of ??_EPermissionsController@@MEAAPEAXI@Z @ 0x1803EFB10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x18028C4EC (--1-$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8D88 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

PermissionsController *__fastcall PermissionsController::`vector deleting destructor'(
        PermissionsController *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &PermissionsController::`vftable';
  v4 = (void *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    SetEvent(v4);
    CloseHandle(*((HANDLE *)this + 11));
  }
  v5 = (void *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 6);
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((_QWORD *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
