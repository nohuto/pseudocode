/*
 * XREFs of ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1800FAB70
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FA254 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
char *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(
        __int64 a1,
        char *a2,
        __m128i *a3,
        __m128i *a4)
{
  void *v7; // rcx
  __m128i v8; // xmm1
  __m128i v9; // xmm6
  LPVOID v10; // rbx
  char *v11; // r8
  char *v12; // rdx
  int v13; // ebx
  HRESULT v14; // eax
  __int64 v16; // [rsp+38h] [rbp-49h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-39h] BYREF
  char v19[16]; // [rsp+58h] [rbp-29h] BYREF
  __m128i v20; // [rsp+68h] [rbp-19h]
  char v21[16]; // [rsp+78h] [rbp-9h] BYREF
  __m128i si128; // [rsp+88h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  pv[1] = (LPVOID)-2LL;
  v7 = *(void **)(a1 + 480);
  if ( v7 )
  {
    ppv = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    ppv = 0LL;
    v14 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        579LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)(unsigned int)v14);
LABEL_18:
      std::wstring::wstring((__int64)a2);
      goto LABEL_19;
    }
  }
  v16 = 0LL;
  v8 = *a4;
  v9 = *a3;
  v10 = ppv;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v21 = 0;
  std::wstring::assign(v21, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
  v20 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v19 = 0;
  std::wstring::assign(v19, (const void *)v9.m128i_i64[0], _mm_srli_si128(v9, 8).m128i_u64[0]);
  v16 = 0LL;
  v11 = v21;
  if ( si128.m128i_i64[1] >= 8uLL )
    v11 = *(char **)v21;
  v12 = v19;
  if ( v20.m128i_i64[1] >= 8uLL )
    v12 = *(char **)v19;
  v13 = (*(__int64 (__fastcall **)(LPVOID, char *, char *, __int64 *))(*(_QWORD *)v10 + 128LL))(v10, v12, v11, &v16);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v21);
  if ( v13 < 0 || !v16 )
  {
LABEL_17:
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v16);
    goto LABEL_18;
  }
  pv[0] = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 24LL))(v16, pv) < 0 )
  {
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    goto LABEL_17;
  }
  std::wstring::wstring(a2, (_WORD *)pv[0]);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v16);
LABEL_19:
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
  return a2;
}
