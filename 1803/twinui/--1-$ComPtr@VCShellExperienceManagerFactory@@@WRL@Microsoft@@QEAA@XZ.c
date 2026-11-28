/*
 * XREFs of ??1?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1801928A0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__::_1_::dtor$1 @ 0x18019275A (_Microsoft--WRL--Details--MakeAndInitialize_CShellExperienceManagerFactory_IUnknown_ea_18019275A.c)
 * Callees:
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x1800064F0 (-Release@CShellExperienceManagerFactory@@UEAAKXZ.c)
 */

CShellExperienceManagerFactory *__fastcall Microsoft::WRL::ComPtr<CShellExperienceManagerFactory>::~ComPtr<CShellExperienceManagerFactory>(
        CShellExperienceManagerFactory **a1)
{
  CShellExperienceManagerFactory *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CShellExperienceManagerFactory *)CShellExperienceManagerFactory::Release(result);
  }
  return result;
}
