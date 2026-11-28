/*
 * XREFs of ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180045F70
 * Callers:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180027568 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@W7EAAKXZ @ 0x18010ED70 (-Release@CImmersiveWindowFactory@@W7EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WDI@EAAKXZ @ 0x18010ED80 (-Release@CImmersiveWindowFactory@@WDI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WFI@EAAKXZ @ 0x18010ED90 (-Release@CImmersiveWindowFactory@@WFI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WGA@EAAKXZ @ 0x18010EDA0 (-Release@CImmersiveWindowFactory@@WGA@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WMA@EAAKXZ @ 0x18010EDB0 (-Release@CImmersiveWindowFactory@@WMA@EAAKXZ.c)
 *     ??1?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18015FEE4 (--1-$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801678A0 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@.c)
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1801B8D40 (-LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___ @ 0x18025C530 (ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594___ @ 0x18025C840 (ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2___ @ 0x18025CB08 (ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2___.c)
 * Callees:
 *     ??_ECImmersiveWindowFactory@@EEAAPEAXI@Z @ 0x180046000 (--_ECImmersiveWindowFactory@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactory::Release(CImmersiveWindowFactory *this)
{
  signed __int64 rawValue; // rax
  CImmersiveWindowFactory *v2; // r8
  unsigned __int32 v3; // ebx
  signed __int64 v4; // rtt
  void (__fastcall *v6)(CImmersiveWindowFactoryBase *); // rax

  rawValue = this->refCount_.rawValue;
  v2 = this;
  while ( rawValue >= 0 )
  {
    v3 = rawValue - 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue - 1, rawValue);
    if ( v4 == rawValue )
      goto LABEL_4;
  }
  v3 = _InterlockedDecrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_4:
  if ( !v3 )
  {
    if ( this )
    {
      v6 = this->~CImmersiveWindowFactoryBase;
      if ( (char *)v6 == (char *)CImmersiveWindowFactory::`vector deleting destructor' )
        CImmersiveWindowFactory::`vector deleting destructor'(this, 1u);
      else
        ((void (__fastcall *)(CImmersiveWindowFactory *, __int64, CImmersiveWindowFactory *))v6)(this, 1LL, this);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      ((void (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, Microsoft::WRL::Details::ModuleBase_vtbl *, CImmersiveWindowFactory *))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount)(
        Microsoft::WRL::Details::ModuleBase::module_,
        Microsoft::WRL::Details::ModuleBase::module_->__vftable,
        v2);
  }
  return v3;
}
