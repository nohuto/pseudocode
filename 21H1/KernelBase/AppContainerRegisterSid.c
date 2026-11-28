/*
 * XREFs of AppContainerRegisterSid @ 0x180087FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800387D8 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800880CC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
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
        (void *)0x69,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (__int64)"Moniker %ws",
        a2);
      return (unsigned int)v6;
    }
    v6 = Common::String::InitializeCommonString((unsigned __int16 *)a3, (struct Common::COMMON_STRING *)v8);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6A,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (__int64)"DispName %ws",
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
        (void *)0x6C,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (__int64)"Moniker %ws DispName %ws",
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
      (void *)0x68,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
