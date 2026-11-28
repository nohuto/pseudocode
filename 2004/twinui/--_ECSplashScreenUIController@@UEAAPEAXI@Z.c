/*
 * XREFs of ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x1803AE5F0
 * Callers:
 *     ??_ECSplashScreenUIController@@WBI@EAAPEAXI@Z @ 0x1800D5D30 (--_ECSplashScreenUIController@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000BEC4 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180059618 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B68C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
CSplashScreenUIController *__fastcall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 15);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  `eh vector destructor iterator'((char *)this + 80, 8uLL, 4, (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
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
