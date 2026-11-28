/*
 * XREFs of ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180450840
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180116D24 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804504A0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z @ 0x18009FC10 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x18044D82C (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z @ 0x18044D8D0 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x18044EED4 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 */

void __fastcall TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(
        __int64 a1,
        wchar_t *a2,
        const WCHAR *a3,
        int a4)
{
  int SecondaryTileLaunchArguments; // ebx
  const unsigned __int16 *v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  WCHAR *v12; // rbx
  const struct _TlgProvider_t *v13; // rdi
  const WCHAR *FileNameW; // rax
  LPCWSTR pwsz; // [rsp+30h] [rbp-99h] BYREF
  LPCWSTR v16; // [rsp+38h] [rbp-91h] BYREF
  __int64 v17; // [rsp+40h] [rbp-89h]
  __int64 v18; // [rsp+48h] [rbp-81h]
  LPCWSTR v19; // [rsp+50h] [rbp-79h] BYREF
  __int64 v20; // [rsp+58h] [rbp-71h]
  __int64 v21; // [rsp+60h] [rbp-69h]
  unsigned __int16 *v22; // [rsp+68h] [rbp-61h] BYREF
  __int64 v23; // [rsp+70h] [rbp-59h]
  __int64 v24; // [rsp+78h] [rbp-51h]
  _BYTE pData[32]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v27[16]; // [rsp+B0h] [rbp-19h] BYREF
  _BYTE v28[16]; // [rsp+C0h] [rbp-9h] BYREF
  _BYTE v29[16]; // [rsp+D0h] [rbp+7h] BYREF
  LPCWSTR *p_pwsz; // [rsp+E0h] [rbp+17h]
  int v31; // [rsp+E8h] [rbp+1Fh]
  int v32; // [rsp+ECh] [rbp+23h]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  pwsz = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  SecondaryTileLaunchArguments = TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
                                   a2,
                                   (unsigned __int16 *)&v22,
                                   (unsigned __int16 **)&v19,
                                   (unsigned __int16 **)&v16);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pwsz,
    0LL);
  if ( SecondaryTileLaunchArguments < 0 )
    LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(a2, (unsigned __int16 **)&pwsz);
  else
    LoggingUtil::AppIdCensorUtility::CensorUnescapedUrl(v9, v22, (unsigned __int16 **)&pwsz);
  v11 = wil::details::static_lazy<TaskbarLogging>::get(
          v10,
          (void (__cdecl *)())lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
  v12 = (WCHAR *)pwsz;
  v13 = (const struct _TlgProvider_t *)v11[1];
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x400000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v12);
    FileNameW = PathFindFileNameW(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, FileNameW);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v19);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v16);
    v32 = 0;
    p_pwsz = &pwsz;
    LODWORD(pwsz) = a4;
    v31 = 4;
    TlgWrite(v13, &unk_1805F2817, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v12 )
    CoTaskMemFree(v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
}
