/*
 * XREFs of ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x1800409C8
 * Callers:
 *     AppXGetPackageSid @ 0x180041210 (AppXGetPackageSid.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005AD00 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetApplicationData @ 0x1800EE5A0 (AppXGetApplicationData.c)
 * Callees:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18003831C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004086C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800411D4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXMiniRepository::Open(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  int UserSidFromToken; // eax
  __int64 v5; // rdx
  unsigned int v6; // edi
  struct AppXMiniRepository **v7; // r8
  void *v8; // rbx
  int v9; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v14; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v14 = 0LL;
    if ( a1 )
    {
      UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, &v14);
      v6 = UserSidFromToken;
      if ( UserSidFromToken >= 0 )
      {
LABEL_4:
        v7 = a3;
        v8 = v14;
        v9 = AppXMiniRepository::OpenWithSid(v14, v5, v7);
        v6 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5D,
            (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)(unsigned int)v9,
            v12);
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
      UserSidFromToken = Common::SidHelper::GetCurrentUserSid(&v14);
      v6 = UserSidFromToken;
      if ( UserSidFromToken >= 0 )
        goto LABEL_4;
      v11 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      v12);
    v8 = v14;
LABEL_6:
    Common::GlobalHeap::Free(v8);
    return v6;
  }
  return 2147942487LL;
}
