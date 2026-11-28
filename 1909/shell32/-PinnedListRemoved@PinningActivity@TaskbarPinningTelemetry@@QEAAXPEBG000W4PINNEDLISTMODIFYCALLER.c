/*
 * XREFs of ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180450518
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1801164F4 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z @ 0x18002B240 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x18044D1FC (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z @ 0x18044D2A0 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z.c)
 */

void __fastcall TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        int a6)
{
  const unsigned __int16 *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  WCHAR *v13; // rbx
  TraceLoggingHProvider v14; // r11
  LPCWSTR pwsz[2]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-19h] BYREF
  LPCWSTR *v20; // [rsp+90h] [rbp-9h]
  int v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+9Ch] [rbp+3h]

  pwsz[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pwsz,
    0LL);
  if ( a3 )
    LoggingUtil::AppIdCensorUtility::CensorUnescapedUrl(v10, a3, (unsigned __int16 **)pwsz);
  else
    LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(a2, (unsigned __int16 **)pwsz);
  v12 = wil::details::static_lazy<TaskbarLogging>::get(
          v11,
          (void (__cdecl *)())lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
  v13 = (WCHAR *)pwsz[0];
  if ( *(_DWORD *)v12[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v12[1], 0x400000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v13);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a5);
    v22 = 0;
    v20 = pwsz;
    LODWORD(pwsz[0]) = a6;
    v21 = 4;
    TlgWrite(v14, &unk_1805F2641, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v13 )
    CoTaskMemFree(v13);
}
