/*
 * XREFs of ?GetPackageManager@CLanguageExperiencePackUninstaller@@MEBAJAEAV?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Z @ 0x180054FC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180054AB8 (--$ActivateInstance@V-$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180172E18 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 */

__int64 __fastcall CLanguageExperiencePackUninstaller::GetPackageManager(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"Windows.Management.Deployment.PackageManager");
  return Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
           *v3,
           a2);
}
