/*
 * XREFs of ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18040AA58
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180396CF0 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x18040A9A8 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x18040AA10 (-GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z.c)
 *     ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x18041069C (-IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
        CreativeFramework::Policy *this,
        LPCWSTR lpValue,
        const unsigned __int16 *a3)
{
  char v4; // di
  const unsigned __int16 *v6; // r8

  v4 = (char)a3;
  if ( CreativeFramework::Policy::IsMDMPolicyConfigured(this, (const unsigned __int16 *)this, a3) )
    return (int)CreativeFramework::Policy::GetMDMPolicyInt(
                  (CreativeFramework::Policy *)L"Experience",
                  (const unsigned __int16 *)this,
                  v6) > 0;
  LOBYTE(v6) = v4;
  return (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                         L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                         lpValue,
                         v6) == 0;
}
