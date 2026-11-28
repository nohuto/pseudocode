/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_7c58dd3ce9765692f03f24af3b4e0e84_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V23@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@EEAA_N$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0$$QEAK$$QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180170660
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_7c58dd3ce9765692f03f24af3b4e0e84_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016E244 (--R_lambda_7c58dd3ce9765692f03f24af3b4e0e84_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

char __fastcall std::_Func_impl_no_alloc<_lambda_7c58dd3ce9765692f03f24af3b4e0e84_,bool,std::wstring_view,std::wstring_view,unsigned long,gsl::span<enum gsl::byte const,-1>>::_Do_call(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        int *a4,
        __int128 *a5)
{
  int v5; // r9d
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __m128i v8; // [rsp+40h] [rbp-18h] BYREF

  v5 = *a4;
  v8 = *a3;
  v7 = *a5;
  return _lambda_7c58dd3ce9765692f03f24af3b4e0e84_::operator()((char ***)(a1 + 8), a2, &v8, v5, &v7);
}
