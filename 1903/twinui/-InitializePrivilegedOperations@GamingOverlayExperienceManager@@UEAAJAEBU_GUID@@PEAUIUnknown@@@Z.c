/*
 * XREFs of ?InitializePrivilegedOperations@GamingOverlayExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180040BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@$$V@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@@Z @ 0x180040C8C (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microso.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::InitializePrivilegedOperations(
        GamingOverlayExperienceManager *this,
        const _GUID *interfaceId,
        IUnknown *privilegedOperations)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>,>(
         interfaceId,
         privilegedOperations,
         (Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *)&this->_rgPublish._celem);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB77u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v3);
  return v4;
}
