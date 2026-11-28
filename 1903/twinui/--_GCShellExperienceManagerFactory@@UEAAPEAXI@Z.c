/*
 * XREFs of ??_GCShellExperienceManagerFactory@@UEAAPEAXI@Z @ 0x180204B58
 * Callers:
 *     ??_ECShellExperienceManagerFactory@@WDA@EAAPEAXI@Z @ 0x1800D04A0 (--_ECShellExperienceManagerFactory@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800AE5C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180204ADC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersive_ea_180204ADC.c)
 */

// Hidden C++ exception states: #wind=2
CShellExperienceManagerFactory *__fastcall CShellExperienceManagerFactory::`scalar deleting destructor'(
        CShellExperienceManagerFactory *this,
        char a2)
{
  `eh vector destructor iterator'(
    this->_experienceManagers,
    8uLL,
    0x20uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
