/*
 * XREFs of ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804519D8
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1801164F4 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z @ 0x18002B240 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x18044D1FC (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z @ 0x18044D2A0 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x18044E8A4 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 */

void __fastcall TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(__int64 a1, wchar_t *a2, int a3)
{
  int SecondaryTileLaunchArguments; // ebx
  const unsigned __int16 *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  WCHAR *v10; // rbx
  TraceLoggingHProvider v11; // r10
  LPCWSTR pwsz; // [rsp+30h] [rbp-79h] BYREF
  LPCWSTR v13; // [rsp+38h] [rbp-71h] BYREF
  __int64 v14; // [rsp+40h] [rbp-69h]
  __int64 v15; // [rsp+48h] [rbp-61h]
  LPCWSTR v16; // [rsp+50h] [rbp-59h] BYREF
  __int64 v17; // [rsp+58h] [rbp-51h]
  __int64 v18; // [rsp+60h] [rbp-49h]
  unsigned __int16 *v19; // [rsp+68h] [rbp-41h] BYREF
  __int64 v20; // [rsp+70h] [rbp-39h]
  __int64 v21; // [rsp+78h] [rbp-31h]
  _BYTE pData[32]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v23[16]; // [rsp+A0h] [rbp-9h] BYREF
  _BYTE v24[16]; // [rsp+B0h] [rbp+7h] BYREF
  _BYTE v25[16]; // [rsp+C0h] [rbp+17h] BYREF
  LPCWSTR *p_pwsz; // [rsp+D0h] [rbp+27h]
  int v27; // [rsp+D8h] [rbp+2Fh]
  int v28; // [rsp+DCh] [rbp+33h]

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  pwsz = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  SecondaryTileLaunchArguments = TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
                                   a2,
                                   (unsigned __int16 *)&v19,
                                   (unsigned __int16 **)&v16,
                                   (unsigned __int16 **)&v13);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pwsz,
    0LL);
  if ( SecondaryTileLaunchArguments < 0 )
    LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(a2, (unsigned __int16 **)&pwsz);
  else
    LoggingUtil::AppIdCensorUtility::CensorUnescapedUrl(v7, v19, (unsigned __int16 **)&pwsz);
  v9 = wil::details::static_lazy<TaskbarLogging>::get(
         v8,
         (void (__cdecl *)())lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
  v10 = (WCHAR *)pwsz;
  if ( *(_DWORD *)v9[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v10);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v13);
    v28 = 0;
    p_pwsz = &pwsz;
    LODWORD(pwsz) = a3;
    v27 = 4;
    TlgWrite(v11, &unk_1805F272B, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v10 )
    CoTaskMemFree(v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
}
