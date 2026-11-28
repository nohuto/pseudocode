/*
 * XREFs of ??$?9UIPenWorkspaceAppInstallBroker@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIPenWorkspaceAppInstallBroker@@@01@$$T@Z @ 0x1800BA35C
 * Callers:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180217080 (-Close@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?Release@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAKXZ @ 0x180340BC0 (-Release@-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResul_ea_180340BC0.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::operator!=<IPenWorkspaceAppInstallBroker>(
        const Microsoft::WRL::ComPtr<IPenWorkspaceAppInstallBroker> *a,
        __int16 a2)
{
  return a->ptr_ != 0LL;
}
