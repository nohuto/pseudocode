/*
 * XREFs of ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1800FC6B4
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FBBB0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004FFCC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(
        __int64 a1,
        void *a2,
        const void **a3,
        const void **a4)
{
  void *v7; // rcx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, _QWORD *, _QWORD *, __int64 *); // r15
  _QWORD *v10; // r14
  _QWORD *v11; // rsi
  int v12; // ebx
  HRESULT v13; // eax
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  pv[1] = (LPVOID)-2LL;
  pv[0] = a2;
  v7 = *(void **)(a1 + 480);
  if ( v7 )
  {
    ppv = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    ppv = 0LL;
    v13 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        579LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)(unsigned int)v13);
LABEL_18:
      std::wstring::wstring((__int64)a2);
      goto LABEL_19;
    }
  }
  v15 = 0LL;
  v8 = ppv;
  v9 = *(__int64 (__fastcall **)(LPVOID, _QWORD *, _QWORD *, __int64 *))(*(_QWORD *)ppv + 128LL);
  v10 = (_QWORD *)std::wstring::wstring((__int64)v19, a4);
  v11 = (_QWORD *)std::wstring::wstring((__int64)v18, a3);
  v15 = 0LL;
  if ( v10[3] >= 8uLL )
    v10 = (_QWORD *)*v10;
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v12 = v9(v8, v11, v10, &v15);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v19);
  if ( v12 < 0 || !v15 )
  {
LABEL_17:
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v15);
    goto LABEL_18;
  }
  pv[0] = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 24LL))(v15, pv) < 0 )
  {
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    goto LABEL_17;
  }
  std::wstring::wstring((char *)a2, (_WORD *)pv[0]);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v15);
LABEL_19:
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
  return a2;
}
