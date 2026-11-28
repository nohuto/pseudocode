/*
 * XREFs of ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F04
 * Callers:
 *     AppXGetPackageSid @ 0x180020250 (AppXGetPackageSid.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005E868 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetApplicationData @ 0x1800E4370 (AppXGetApplicationData.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F8C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180044D24 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800483DC (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 */

__int64 __fastcall AppXMiniRepository::Open(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  int UserSidFromToken; // eax
  bool v5; // dl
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
        v9 = AppXMiniRepository::OpenWithSid(v13, v5, v7);
        v6 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5D,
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
      v11 = 85LL;
    }
    else
    {
      UserSidFromToken = Common::SidHelper::GetCurrentUserSid(&v13);
      v6 = UserSidFromToken;
      if ( UserSidFromToken >= 0 )
        goto LABEL_4;
      v11 = 90LL;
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
