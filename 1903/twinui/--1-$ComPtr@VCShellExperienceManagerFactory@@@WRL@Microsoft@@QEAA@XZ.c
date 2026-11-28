/*
 * XREFs of ??1?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180204AB8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__::_1_::dtor$1 @ 0x1800DA9E0 (_Microsoft--WRL--Details--MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__--_1_--dtor.c)
 * Callees:
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x180019920 (-Release@CShellExperienceManagerFactory@@UEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CShellExperienceManagerFactory>::~ComPtr<CShellExperienceManagerFactory>(
        Microsoft::WRL::ComPtr<CShellExperienceManagerFactory> *this)
{
  CShellExperienceManagerFactory *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    CShellExperienceManagerFactory::Release(ptr);
  }
}
