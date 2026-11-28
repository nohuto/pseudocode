/*
 * XREFs of ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z @ 0x1801B0598
 * Callers:
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x1801B1018 (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRIN.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F5190 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QEAAPEAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1801B1760 (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

void __fastcall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::Stop(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *this,
        char a2,
        char a3,
        const WCHAR *a4)
{
  int *v4; // rdi
  int v9; // eax
  int *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const WCHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  const struct _TlgProvider_t *v20; // rdi
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  char v23; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v24[3]; // [rsp+31h] [rbp-CFh] BYREF
  DWORD v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  char v30[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  DWORD *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  _BYTE *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  char *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  char v39[16]; // [rsp+B0h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  char v43[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  char v46[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  char v49[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  char v52[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]
  char v55[16]; // [rsp+170h] [rbp+70h] BYREF
  char v56[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v57; // [rsp+190h] [rbp+90h]
  __int64 v58; // [rsp+198h] [rbp+98h]
  char v59[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v60[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v61; // [rsp+1C0h] [rbp+C0h]
  __int64 v62; // [rsp+1C8h] [rbp+C8h]
  _BYTE *v63; // [rsp+1D0h] [rbp+D0h]
  __int64 v64; // [rsp+1D8h] [rbp+D8h]
  char v65[16]; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = (int *)*((_QWORD *)this + 6);
  v9 = v4[19];
  if ( v9 < 0 && v9 == v4[21] )
    v10 = v4 + 20;
  else
    v10 = 0LL;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v12 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(
          v11,
          lambda_bf0cab7e367b92d194d9a1ba31b40746_::_lambda_invoker_cdecl_);
  if ( v10 )
  {
    if ( **(_DWORD **)(v12 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 8), 0x400000000000uLL) )
    {
      v13 = (const CHAR *)*((_QWORD *)v10 + 6);
      v27 = v10[1];
      v41 = &v27;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v13);
      v14 = (const CHAR *)*((_QWORD *)v10 + 15);
      v44 = v10 + 14;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v14);
      v15 = (const WCHAR *)*((_QWORD *)v10 + 2);
      v28 = *v10;
      v47 = &v28;
      v48 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v15);
      v16 = (const CHAR *)*((_QWORD *)v10 + 8);
      v29 = v10[6];
      v50 = &v29;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v16);
      v17 = (const CHAR *)*((_QWORD *)v10 + 10);
      v25 = v10[18];
      v53 = &v25;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v10 + 11));
      v18 = (const CHAR *)*((_QWORD *)v10 + 13);
      v26 = v10[24];
      v57 = &v26;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v10 + 14));
      v23 = a2;
      v63 = v24;
      v61 = &v23;
      v62 = 1LL;
      v24[0] = a3;
      v64 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, a4);
      TlgWrite(v19, &unk_1804DF12B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v20 = *(const struct _TlgProvider_t **)(v12 + 8);
    if ( *(_DWORD *)v20 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 8), 0x400000000000uLL) )
    {
      v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v31 = &v26;
      v26 = v21;
      v32 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 4LL;
      v25 = CurrentThreadId;
      v37 = &v23;
      v33 = &v25;
      v24[0] = a2;
      v35 = v24;
      v36 = 1LL;
      v23 = a3;
      v38 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, a4);
      TlgWrite(v20, &unk_1804DF09E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *)((char *)this + 8));
}
