/*
 * XREFs of ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18043FB10
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x18043FA64 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x18043FAC8 (-GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z.c)
 *     ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x180445888 (-IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
        const wchar_t *mdmPolicyName,
        const wchar_t *gpRegValue,
        bool perUser)
{
  if ( CreativeFramework::Policy::IsMDMPolicyConfigured(mdmPolicyName, mdmPolicyName) )
    return (int)CreativeFramework::Policy::GetMDMPolicyInt(L"Experience", mdmPolicyName) > 0;
  else
    return (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                           L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                           gpRegValue,
                           perUser) == 0;
}
