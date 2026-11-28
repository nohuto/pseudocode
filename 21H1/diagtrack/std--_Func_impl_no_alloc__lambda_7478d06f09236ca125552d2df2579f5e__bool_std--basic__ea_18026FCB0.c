/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7478d06f09236ca125552d2df2579f5e__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18026FCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004F560 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1801A26C0 (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_7478d06f09236ca125552d2df2579f5e__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  __m128i v2; // xmm0
  char v3; // bl
  __m128i v5; // [rsp+20h] [rbp-28h] BYREF
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = a1;
  v2 = *a2;
  v5.m128i_i64[1] = 10LL;
  v5.m128i_i64[0] = (__int64)L"*Qualcomm*";
  v6 = v2;
  v3 = 0;
  if ( !Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(&v5, &v6) )
    return 1;
  LOBYTE(v7) = 0;
  if ( (int)Microsoft::Diagnostics::AuthorizationInfo::IsInternalRing((bool *)&v7) >= 0 )
  {
    if ( (_BYTE)v7 )
      return 1;
  }
  return v3;
}
