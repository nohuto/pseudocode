/*
 * XREFs of AppContainerDeriveSidFromMoniker @ 0x180044AA0
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180003960 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18001E244 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180044B0C (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerDeriveSidFromMoniker(char *a1, void **a2)
{
  int v4; // esi
  int v5; // edi
  int v7; // [rsp+20h] [rbp-28h]
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 && a1 )
  {
    v4 = Common::String::InitializeCommonString((unsigned __int16 *)a1, (struct Common::COMMON_STRING *)v8);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xA2,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v4,
        (int)"Moniker %ws",
        a1);
      return (unsigned int)v4;
    }
    else
    {
      v5 = PackageSid::FamilyMonikerStringToSid((const struct Common::COMMON_STRING *)v8, a2);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xA3,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)v5,
          (int)"Moniker %ws",
          a1);
        return (unsigned int)v5;
      }
      else
      {
        return 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v7);
    return 2147942487LL;
  }
}
