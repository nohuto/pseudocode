/*
 * XREFs of _lambda_54f2e465fac5a2582a879943b79af999_::operator() @ 0x180071A58
 * Callers:
 *     _lambda_c9b522f27d3a4164eda65a770d57e6ad_::operator() @ 0x180071DAC (_lambda_c9b522f27d3a4164eda65a770d57e6ad_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x1800D9F68 (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_54f2e465fac5a2582a879943b79af999_::operator()(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  if ( a2 >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    try
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 64LL))(a3);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          135LL,
          (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
          (const char *)(unsigned int)v4);
        JUMPOUT(0x180071AD1LL);
      }
      Details::GetAppResult(v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x8A,
        (unsigned int)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
        v5);
    }
  }
  return 0LL;
}
