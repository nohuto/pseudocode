/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180017418
 * Callers:
 *     ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x1800172E0 (--_ECActivationErrorPopupHost@@UEAAPEAXI@Z.c)
 *     ??_ECSTARequiringThreadRefTaker@@UEAAPEAXI@Z @ 0x1800AB170 (--_ECSTARequiringThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CJumpViewContextMenuWrapper@@UEAA@XZ @ 0x180216A20 (--1CJumpViewContextMenuWrapper@@UEAA@XZ.c)
 *     ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x1802992A0 (--_ECFileUpdateResult@@UEAAPEAXI@Z.c)
 *     ??_GCSplashScreenEvents@@EEAAPEAXI@Z @ 0x18035BDD0 (--_GCSplashScreenEvents@@EEAAPEAXI@Z.c)
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1 @ 0x18035D213 (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$1.c)
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x18035D550 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 *     ??_GCStorageLibraryUI@@UEAAPEAXI@Z @ 0x180369020 (--_GCStorageLibraryUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CSTARequiringThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
