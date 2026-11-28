/*
 * XREFs of ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x180445888
 * Callers:
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18043FB10 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsMDMPolicyConfigured(
        const wchar_t *mdmPolicyName,
        const wchar_t *mdmPolicyArea)
{
  HRESULT IsPolicySetByMobileDeviceManager; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  const wchar_t *isMdmPolicyConfigured; // [rsp+30h] [rbp+8h] BYREF

  isMdmPolicyConfigured = mdmPolicyName;
  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                       L"Experience",
                                       mdmPolicyArea,
                                       &isMdmPolicyConfigured);
  if ( IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x86u,
      "onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      IsPolicySetByMobileDeviceManager);
  return (_DWORD)isMdmPolicyConfigured != 0;
}
