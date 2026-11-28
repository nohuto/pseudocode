/*
 * XREFs of AppContainerRegisterSid @ 0x180010050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF64 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000FE1C (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180045BB8 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppContainerRegisterSid(void *a1, char *a2, char *a3)
{
  int v6; // esi
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a1 && a2 && a3 )
  {
    v6 = Common::String::InitializeCommonString((unsigned __int16 *)a2, (struct Common::COMMON_STRING *)v9);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6B,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (int)"Moniker %ws",
        a2);
      return (unsigned int)v6;
    }
    v6 = Common::String::InitializeCommonString((unsigned __int16 *)a3, (struct Common::COMMON_STRING *)v8);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6C,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (int)"DispName %ws",
        a3);
      return (unsigned int)v6;
    }
    v6 = AppContainerRegistration::RegisterSid(
           a1,
           (const struct Common::COMMON_STRING *)v9,
           (const struct Common::COMMON_STRING *)v8);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (int)"Moniker %ws DispName %ws",
        a2,
        a3);
      return (unsigned int)v6;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
