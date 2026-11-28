/*
 * XREFs of ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003E9C4
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180022ED0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x180023A60 (AppXGetPackageCapabilities.c)
 *     AppXGetPackageSid @ 0x180023D20 (AppXGetPackageSid.c)
 *     AppXGetOSMaxVersionTested @ 0x18006DC70 (AppXGetOSMaxVersionTested.c)
 *     AppXGetApplicationData @ 0x1800D1F40 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800D2160 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800D2270 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800D2670 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18003E1E4 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003E99C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003EA54 (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::Open(void *a1, bool a2, struct AppXMiniRepository **a3)
{
  int UserSidFromToken; // eax
  unsigned int v6; // edi
  struct AppXMiniRepository **v7; // r8
  void *v8; // rbx
  int v9; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v13; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v13 = 0LL;
    if ( a1 )
    {
      UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, &v13);
      v6 = UserSidFromToken;
      if ( UserSidFromToken >= 0 )
      {
LABEL_4:
        v7 = a3;
        v8 = v13;
        v9 = AppXMiniRepository::OpenWithSid(v13, a2, v7);
        v6 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5C,
            (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)(unsigned int)v9);
        }
        else
        {
          v8 = 0LL;
          v6 = 0;
        }
        goto LABEL_6;
      }
      v11 = 84LL;
    }
    else
    {
      UserSidFromToken = Common::SidHelper::GetCurrentUserSid(&v13);
      v6 = UserSidFromToken;
      if ( UserSidFromToken >= 0 )
        goto LABEL_4;
      v11 = 89LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)UserSidFromToken);
    v8 = v13;
LABEL_6:
    Common::GlobalHeap::Free(v8);
    return v6;
  }
  return 2147942487LL;
}
