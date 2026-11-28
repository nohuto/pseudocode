/*
 * XREFs of ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x1803AED20
 * Callers:
 *     ??_ECSplashScreenUIController@@WBI@EAAPEAXI@Z @ 0x1800D91D0 (--_ECSplashScreenUIController@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000CD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18005B3C8 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B7050 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801353E4 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CSplashScreenUIController *__fastcall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  `eh vector destructor iterator'((char *)this + 104, 8uLL, 4, (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)this + 80);
  if ( *((int *)this + 10) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrSplashScreenDUI);
    *((_DWORD *)this + 10) = -2147024875;
  }
  CThreadRefTaker::~CThreadRefTaker((CSplashScreenUIController *)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
