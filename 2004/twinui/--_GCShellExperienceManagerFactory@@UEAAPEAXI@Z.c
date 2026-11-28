/*
 * XREFs of ??_GCShellExperienceManagerFactory@@UEAAPEAXI@Z @ 0x1801E5B4C
 * Callers:
 *     ??_ECShellExperienceManagerFactory@@WDA@EAAPEAXI@Z @ 0x1800CF1B0 (--_ECShellExperienceManagerFactory@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B68C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801E5ACC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersive_ea_1801E5ACC.c)
 */

// Hidden C++ exception states: #wind=2
CShellExperienceManagerFactory *__fastcall CShellExperienceManagerFactory::`scalar deleting destructor'(
        CShellExperienceManagerFactory *this,
        char a2)
{
  volatile int *v4; // rdx

  `eh vector destructor iterator'((char *)this + 160, 8uLL, 34, (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>(
    this,
    v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
