/*
 * XREFs of ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18008A570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18008A330 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x18008A59C (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::v_PublishServices(
        CShellExperienceManagerFactory *this,
        IServiceProvider *serviceProvider,
        IProfferService *__formal)
{
  CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)&this[-1]._experienceManagers[27], serviceProvider);
  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 48), 1);
  return 0LL;
}
