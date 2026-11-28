/*
 * XREFs of ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x1803876A8
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1803867E0 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // rsi
  void *v8; // r8
  TraceLoggingHProvider v9; // r10
  void *v10; // r8
  const struct _TlgProvider_t *v11; // rbx
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  BOOL v14[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-C0h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-B8h] BYREF
  int v17; // [rsp+54h] [rbp-B4h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v20[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v21[32]; // [rsp+88h] [rbp-80h] BYREF
  int *v22; // [rsp+A8h] [rbp-60h]
  __int64 v23; // [rsp+B0h] [rbp-58h]
  DWORD *p_CurrentThreadId; // [rsp+B8h] [rbp-50h]
  __int64 v25; // [rsp+C0h] [rbp-48h]
  __int64 *v26; // [rsp+C8h] [rbp-40h]
  __int64 v27; // [rsp+D0h] [rbp-38h]
  _BYTE *v28; // [rsp+D8h] [rbp-30h]
  __int64 v29; // [rsp+E0h] [rbp-28h]
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  int *v31; // [rsp+108h] [rbp+0h]
  __int64 v32; // [rsp+110h] [rbp+8h]
  _BYTE v33[16]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v34; // [rsp+128h] [rbp+20h]
  __int64 v35; // [rsp+130h] [rbp+28h]
  _BYTE v36[16]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD *v37; // [rsp+148h] [rbp+40h]
  __int64 v38; // [rsp+150h] [rbp+48h]
  _BYTE v39[16]; // [rsp+158h] [rbp+50h] BYREF
  DWORD *v40; // [rsp+168h] [rbp+60h]
  __int64 v41; // [rsp+170h] [rbp+68h]
  _BYTE v42[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v43; // [rsp+188h] [rbp+80h]
  __int64 v44; // [rsp+190h] [rbp+88h]
  _BYTE v45[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v46[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  BOOL *v47; // [rsp+1B8h] [rbp+B0h]
  __int64 v48; // [rsp+1C0h] [rbp+B8h]
  _BYTE v49[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v50[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 *v51; // [rsp+1E8h] [rbp+E0h]
  __int64 v52; // [rsp+1F0h] [rbp+E8h]
  _BYTE *v53; // [rsp+1F8h] [rbp+F0h]
  __int64 v54; // [rsp+200h] [rbp+F8h]

  v18[1] = -2LL;
  (*(void (__fastcall **)(struct IVirtualDesktop *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v19);
  (*(void (__fastcall **)(struct IVirtualDesktop *, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v20);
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
    if ( **((_DWORD **)Context + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x400000000000uLL) )
    {
      v17 = *(_DWORD *)(v7 + 4);
      v31 = &v17;
      v32 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v33, *(LPCSTR *)(v7 + 48));
      v34 = v7 + 56;
      v35 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, *(LPCSTR *)(v7 + 120));
      LODWORD(v18[0]) = *(_DWORD *)v7;
      v37 = v18;
      v38 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, *(LPCWSTR *)(v7 + 16));
      CurrentThreadId = *(_DWORD *)(v7 + 24);
      v40 = &CurrentThreadId;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, *(LPCSTR *)(v7 + 64));
      v13 = *(_DWORD *)(v7 + 72);
      v43 = &v13;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, *(LPCSTR *)(v7 + 80));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, *(LPCWSTR *)(v7 + 88));
      v14[0] = *(_DWORD *)(v7 + 96);
      v47 = v14;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, *(LPCSTR *)(v7 + 104));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *(LPCWSTR *)(v7 + 112));
      v51 = &v19;
      v52 = 16LL;
      v53 = v20;
      v54 = 16LL;
      TlgWrite(v9, &unk_1804A0FBA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, v14, &Context) && v14[0] )
    {
      Context = qword_18055A978;
      qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
      qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v10);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
    }
    v11 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
    if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x400000000000uLL) )
    {
      v13 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v22 = &v13;
      v23 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v25 = 4LL;
      v26 = &v19;
      v27 = 16LL;
      v28 = v20;
      v29 = 16LL;
      TlgWrite(v11, &unk_1804A120F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v21);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)((char *)this + 8));
}
