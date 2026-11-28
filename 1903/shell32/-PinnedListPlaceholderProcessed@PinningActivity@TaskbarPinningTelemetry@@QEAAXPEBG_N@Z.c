/*
 * XREFs of ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z @ 0x180450A3C
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180116D24 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z @ 0x18009FC10 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x18044D82C (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 */

void __fastcall TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
        TaskbarPinningTelemetry::PinningActivity *this,
        const unsigned __int16 *a2,
        char a3)
{
  __int64 v5; // rcx
  _QWORD *v6; // rax
  WCHAR *v7; // rbx
  TraceLoggingHProvider v8; // r10
  LPCWSTR pwsz[2]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp+7h] BYREF
  char *v12; // [rsp+70h] [rbp+17h]
  int v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]
  LPCWSTR *v15; // [rsp+80h] [rbp+27h]
  int v16; // [rsp+88h] [rbp+2Fh]
  int v17; // [rsp+8Ch] [rbp+33h]
  char v18; // [rsp+D0h] [rbp+77h] BYREF

  v18 = a3;
  pwsz[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pwsz,
    0LL);
  LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(a2, (unsigned __int16 **)pwsz);
  v6 = wil::details::static_lazy<TaskbarLogging>::get(
         v5,
         (void (__cdecl *)())lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
  v7 = (WCHAR *)pwsz[0];
  if ( *(_DWORD *)v6[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v6[1], 0x400000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, v7);
    v14 = 0;
    v17 = 0;
    v15 = pwsz;
    v12 = &v18;
    v13 = 1;
    pwsz[0] = (LPCWSTR)0x2000000;
    v16 = 8;
    TlgWrite(v8, &unk_1805F26A1, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v7 )
    CoTaskMemFree(v7);
}
