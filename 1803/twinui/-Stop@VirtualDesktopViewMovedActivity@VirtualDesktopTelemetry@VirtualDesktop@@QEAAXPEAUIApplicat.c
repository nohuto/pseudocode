/*
 * XREFs of ?Stop@VirtualDesktopViewMovedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180387EE8
 * Callers:
 *     ?MoveViewToDesktopFromApiInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1803860E0 (-MoveViewToDesktopFromApiInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtua.c)
 *     ?MoveViewToDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1803861B0 (-MoveViewToDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDeskto.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180065C18 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // rsi
  void *v8; // r8
  const struct _TlgProvider_t *v9; // rbx
  const unsigned __int16 *v10; // rdx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rax
  void *v13; // r8
  const struct _TlgProvider_t *v14; // rbx
  const unsigned __int16 *v15; // rdx
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  BOOL v20[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-C0h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-B8h] BYREF
  int v23; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+70h] [rbp-98h]
  __int64 v28; // [rsp+78h] [rbp-90h]
  _BYTE v29[24]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v30[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  DWORD *p_CurrentThreadId; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  _BYTE *v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  _BYTE v37[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE pData[32]; // [rsp+F8h] [rbp-10h] BYREF
  int *v39; // [rsp+118h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+18h]
  _BYTE v41[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v42; // [rsp+138h] [rbp+30h]
  __int64 v43; // [rsp+140h] [rbp+38h]
  _BYTE v44[16]; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v45; // [rsp+158h] [rbp+50h]
  __int64 v46; // [rsp+160h] [rbp+58h]
  _BYTE v47[16]; // [rsp+168h] [rbp+60h] BYREF
  DWORD *v48; // [rsp+178h] [rbp+70h]
  __int64 v49; // [rsp+180h] [rbp+78h]
  _BYTE v50[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v51; // [rsp+198h] [rbp+90h]
  __int64 v52; // [rsp+1A0h] [rbp+98h]
  _BYTE v53[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v54[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  BOOL *v55; // [rsp+1C8h] [rbp+C0h]
  __int64 v56; // [rsp+1D0h] [rbp+C8h]
  _BYTE v57[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v58[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE *v59; // [rsp+1F8h] [rbp+F0h]
  __int64 v60; // [rsp+200h] [rbp+F8h]
  _BYTE v61[16]; // [rsp+208h] [rbp+100h] BYREF

  v28 = -2LL;
  pszPath = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  (*(void (__fastcall **)(struct IVirtualDesktop *, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v26 = -1LL;
  v27 = -1LL;
  (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 136LL))(a2, &pszPath);
  v5 = *((_QWORD *)this + 6);
  v6 = *(_DWORD *)(v5 + 76);
  if ( v6 < 0 && v6 == *(_DWORD *)(v5 + 84) )
    v7 = v5 + 80;
  else
    v7 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  if ( v7 )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      Context = qword_18055A978;
      qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
      qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v8);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
    }
    v9 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
    if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x400000000000uLL) )
    {
      v23 = *(_DWORD *)(v7 + 4);
      v39 = &v23;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, *(LPCSTR *)(v7 + 48));
      v42 = v7 + 56;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, *(LPCSTR *)(v7 + 120));
      LODWORD(v24) = *(_DWORD *)v7;
      v45 = &v24;
      v46 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *(LPCWSTR *)(v7 + 16));
      CurrentThreadId = *(_DWORD *)(v7 + 24);
      v48 = &CurrentThreadId;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, *(LPCSTR *)(v7 + 64));
      v19 = *(_DWORD *)(v7 + 72);
      v51 = &v19;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, *(LPCSTR *)(v7 + 80));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *(LPCWSTR *)(v7 + 88));
      v20[0] = *(_DWORD *)(v7 + 96);
      v55 = v20;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, *(LPCSTR *)(v7 + 104));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *(LPCWSTR *)(v7 + 112));
      v59 = v29;
      v60 = 16LL;
      v11 = (const WCHAR *)&word_180453F83[1];
      if ( pszPath )
        v11 = pszPath;
      v12 = (const WCHAR *)SQM::CensorAppID(v11, v10);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, v12);
      TlgWrite(v9, &unk_1804A1A4E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, v20, &Context) && v20[0] )
    {
      Context = qword_18055A978;
      qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
      qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v13);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
    }
    v14 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
    if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x400000000000uLL) )
    {
      v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v31 = &v19;
      v32 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v34 = 4LL;
      v35 = v29;
      v36 = 16LL;
      v16 = (const WCHAR *)&word_180453F83[1];
      if ( pszPath )
        v16 = pszPath;
      v17 = (const WCHAR *)SQM::CensorAppID(v16, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v17);
      TlgWrite(v14, &unk_1804A19E3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity *)((char *)this + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
}
