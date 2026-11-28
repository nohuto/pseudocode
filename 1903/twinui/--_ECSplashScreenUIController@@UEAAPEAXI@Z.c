/*
 * XREFs of ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x1803E2C90
 * Callers:
 *     ??_ECSplashScreenUIController@@WBI@EAAPEAXI@Z @ 0x1800D7880 (--_ECSplashScreenUIController@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800659DC (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800AE5C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
CSplashScreenUIController *__fastcall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->_spConfiguration._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  `eh vector destructor iterator'(
    this->_spBitmaps,
    8uLL,
    4uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_resmgrSplashScreenDUI);
    this->_hrInitDUI = -2147024875;
  }
  CThreadRefTaker::~CThreadRefTaker(&this->CSTARequiringThreadRefTaker);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
