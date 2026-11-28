/*
 * XREFs of ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801130EC
 * Callers:
 *     _lambda_6aaa73228e57f784d7ea0a948aeb3c82_::operator() @ 0x180021270 (_lambda_6aaa73228e57f784d7ea0a948aeb3c82_--operator().c)
 *     _lambda_7931509198554d02caf1646c4c1e4d02_::operator() @ 0x180021640 (_lambda_7931509198554d02caf1646c4c1e4d02_--operator().c)
 *     _lambda_bbefff4cc4426cc9c62c409ad1fa3548_::operator() @ 0x180021BCC (_lambda_bbefff4cc4426cc9c62c409ad1fa3548_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@J@std@@IEAAXAEAV12@@Z @ 0x18009C714 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@J@std@@IEA.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18011D2D0 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
        __int64 a1,
        __m128i *a2,
        __int128 *a3,
        __int64 *a4,
        __int64 a5,
        char a6,
        ...)
{
  char v10; // si
  __int64 last_of; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v23; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v28[56]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-28h]
  _BYTE v30[56]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v31; // [rsp+118h] [rbp+18h]
  _BYTE v32[56]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v33; // [rsp+158h] [rbp+58h]
  __int64 (__fastcall **pData)(); // [rsp+160h] [rbp+60h] BYREF
  __m128i v35; // [rsp+168h] [rbp+68h]
  __int64 v36; // [rsp+178h] [rbp+78h]
  _QWORD *v37; // [rsp+180h] [rbp+80h]
  int v38; // [rsp+188h] [rbp+88h]
  int v39; // [rsp+18Ch] [rbp+8Ch]
  __int64 v40; // [rsp+190h] [rbp+90h]
  _QWORD v41[2]; // [rsp+198h] [rbp+98h] BYREF
  int v42; // [rsp+1A8h] [rbp+A8h]
  int v43; // [rsp+1ACh] [rbp+ACh]

  v26 = -2LL;
  v29 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  v23 = *(__m128i *)&off_18026F730;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v23) )
  {
    v10 = 0;
    last_of = std::wstring_view::find_last_of(a4, L"\\", -1LL);
    *a3 = *(_OWORD *)std::wstring_view::substr(a4, v24.m128i_i64, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v10 = a6;
  }
  v23.m128i_i64[0] = a1;
  v23.m128i_i64[1] = a5;
  pData = off_18026BB48;
  v35 = v23;
  v41[0] = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long>::_Swap(
    (__int64)&pData,
    (__int64)v30);
  std::_Func_class<void,>::_Tidy((__int64)&pData, v12);
  v24.m128i_i64[0] = a1;
  v24.m128i_i64[1] = a5;
  LOBYTE(v25) = v10;
  pData = off_18026BB18;
  v35 = v24;
  v36 = v25;
  v41[0] = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long>::_Swap(
    (__int64)&pData,
    (__int64)v32);
  std::_Func_class<void,>::_Tidy((__int64)&pData, v13);
  v23 = *(__m128i *)a4;
  v27 = *a3;
  v24 = *a2;
  v15 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int128 *, __m128i *, _BYTE *, char))(**(_QWORD **)(a1 + 600)
                                                                                           + 8LL))(
          *(_QWORD *)(a1 + 600),
          &v24,
          &v27,
          &v23,
          v28,
          v10);
  v22 = v15;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
  {
    v37 = v41;
    v38 = 2;
    v39 = 0;
    v40 = *a4;
    v41[0] = (unsigned int)(2 * *((_DWORD *)a4 + 2));
    v41[1] = &v22;
    v42 = 4;
    v43 = 0;
    TlgWrite(v16, &unk_1802B2338, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)&pData);
    v15 = v22;
  }
  std::_Func_class<void,>::_Tidy((__int64)v32, v14);
  std::_Func_class<void,>::_Tidy((__int64)v30, v19);
  std::_Func_class<void,>::_Tidy((__int64)v28, v20);
  return v15;
}
