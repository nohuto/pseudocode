/*
 * XREFs of ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180192F70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180010FC0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x180192E28 (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::v_PublishServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  CWRLObjectWithGITSite::SetSite(this - 5, a2);
  CShellExperienceManagerFactory::SetReady(this - 6, 1);
  return 0LL;
}
