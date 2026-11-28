/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x1803A0EA8
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1803A1AD0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18009BE04 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180118C00 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18017A4A4 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1803A0850 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 */

void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        __int64 a1,
        ApplicationViewTraceLoggingHelpers *a2,
        __int64 *a3,
        char a4,
        DWORD a5,
        char a6)
{
  unsigned __int16 **v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  int *v17; // rax
  int v18; // ecx
  int *v19; // rsi
  void (__cdecl *v20)(); // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  const struct _TlgProvider_t *v23; // r14
  const CHAR *v24; // rdx
  const CHAR *v25; // rdx
  const WCHAR *v26; // rdx
  const CHAR *v27; // rdx
  const CHAR *v28; // rdx
  const CHAR *v29; // rdx
  int v30; // ecx
  const CHAR *v31; // rdx
  const WCHAR *v32; // rdx
  const unsigned __int16 *v33; // rdx
  const WCHAR *v34; // rax
  const struct _TlgProvider_t *v35; // rsi
  int v36; // ecx
  DWORD CurrentThreadId; // eax
  const WCHAR *v38; // rdx
  const unsigned __int16 *v39; // rdx
  const WCHAR *v40; // rax
  int v41; // [rsp+30h] [rbp-D0h] BYREF
  int v42; // [rsp+34h] [rbp-CCh] BYREF
  int v43; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v44; // [rsp+3Ch] [rbp-C4h] BYREF
  DWORD v45; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v47; // [rsp+48h] [rbp-B8h] BYREF
  int v48; // [rsp+50h] [rbp-B0h] BYREF
  int v49; // [rsp+54h] [rbp-ACh] BYREF
  int v50; // [rsp+58h] [rbp-A8h] BYREF
  int v51; // [rsp+5Ch] [rbp-A4h] BYREF
  int v52; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp-98h] BYREF
  __int64 v54; // [rsp+70h] [rbp-90h]
  __int64 v55; // [rsp+78h] [rbp-88h]
  LPCWSTR pwsz; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v62[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v64; // [rsp+E0h] [rbp-20h]
  __int64 v65; // [rsp+E8h] [rbp-18h]
  _QWORD v66[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v67[2]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v68[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]
  _QWORD v71[2]; // [rsp+130h] [rbp+30h] BYREF
  char *v72; // [rsp+140h] [rbp+40h]
  __int64 v73; // [rsp+148h] [rbp+48h]
  _QWORD v74[2]; // [rsp+150h] [rbp+50h] BYREF
  char *v75; // [rsp+160h] [rbp+60h]
  __int64 v76; // [rsp+168h] [rbp+68h]
  _QWORD v77[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v78[2]; // [rsp+180h] [rbp+80h] BYREF
  int *v79; // [rsp+190h] [rbp+90h]
  __int64 v80; // [rsp+198h] [rbp+98h]
  _QWORD v81[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v82[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v83; // [rsp+1C0h] [rbp+C0h]
  __int64 v84; // [rsp+1C8h] [rbp+C8h]
  DWORD *v85; // [rsp+1D0h] [rbp+D0h]
  __int64 v86; // [rsp+1D8h] [rbp+D8h]
  _QWORD v87[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v88[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v89[16]; // [rsp+200h] [rbp+100h] BYREF
  int *v90; // [rsp+210h] [rbp+110h]
  __int64 v91; // [rsp+218h] [rbp+118h]
  __int64 *v92; // [rsp+220h] [rbp+120h]
  __int64 v93; // [rsp+228h] [rbp+128h]
  char *v94; // [rsp+230h] [rbp+130h]
  __int64 v95; // [rsp+238h] [rbp+138h]
  __int64 *v96; // [rsp+240h] [rbp+140h]
  __int64 v97; // [rsp+248h] [rbp+148h]
  char *v98; // [rsp+250h] [rbp+150h]
  __int64 v99; // [rsp+258h] [rbp+158h]
  char *v100; // [rsp+260h] [rbp+160h]
  __int64 v101; // [rsp+268h] [rbp+168h]
  DWORD *v102; // [rsp+270h] [rbp+170h]
  __int64 v103; // [rsp+278h] [rbp+178h]
  char *v104; // [rsp+280h] [rbp+180h]
  __int64 v105; // [rsp+288h] [rbp+188h]
  int *v106; // [rsp+290h] [rbp+190h]
  __int64 v107; // [rsp+298h] [rbp+198h]
  __int64 *v108; // [rsp+2A0h] [rbp+1A0h]
  __int64 v109; // [rsp+2A8h] [rbp+1A8h]
  char *v110; // [rsp+2B0h] [rbp+1B0h]
  __int64 v111; // [rsp+2B8h] [rbp+1B8h]
  _QWORD *v112; // [rsp+2C0h] [rbp+1C0h]
  __int64 v113; // [rsp+2C8h] [rbp+1C8h]
  char *v114; // [rsp+2D0h] [rbp+1D0h]
  __int64 v115; // [rsp+2D8h] [rbp+1D8h]
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]
  char v117; // [rsp+348h] [rbp+248h] BYREF

  v117 = a4;
  pwsz = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v57 = -1LL;
  v58 = -1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)&pwsz, v9);
  pszPath = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v10 = *(_QWORD *)a2;
  v54 = -1LL;
  v55 = -1LL;
  (*(void (__fastcall **)(ApplicationViewTraceLoggingHelpers *, LPCWSTR *))(v10 + 136))(a2, &pszPath);
  v11 = *a3;
  v41 = 0;
  v12 = (*(__int64 (__fastcall **)(__int64 *, int *))(v11 + 24))(a3, &v41);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x101,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v12);
  v13 = *a3;
  v59 = 0LL;
  v60 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v13 + 88))(a3, &v59);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x104,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v14);
  v15 = *(_QWORD *)a2;
  v61 = 0LL;
  v62[0] = 0LL;
  v16 = (*(__int64 (__fastcall **)(ApplicationViewTraceLoggingHelpers *, __int64 *))(v15 + 128))(a2, &v61);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v16);
  v42 = 0;
  v47 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  if ( (*(int (__fastcall **)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *))(*(_QWORD *)a2 + 104LL))(
         a2,
         &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
         &v47) >= 0 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v47 + 32LL))(v47, &v42);
  v17 = *(int **)(a1 + 48);
  v18 = v17[19];
  if ( v18 >= 0 || (v19 = v17 + 20, v18 != v17[21]) )
    v19 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v20 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v22 = wil::details::static_lazy<WindowManagementLogging>::get(v21, v20);
  if ( v19 )
  {
    v23 = (const struct _TlgProvider_t *)v22[1];
    if ( *(_DWORD *)v23 > 5u && TlgKeywordOn((TraceLoggingHProvider)v22[1], 0LL) )
    {
      v24 = (const CHAR *)*((_QWORD *)v19 + 6);
      v48 = v19[1];
      v64 = &v48;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v24);
      v25 = (const CHAR *)*((_QWORD *)v19 + 15);
      v67[0] = v19 + 14;
      v67[1] = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v25);
      v26 = (const WCHAR *)*((_QWORD *)v19 + 2);
      v49 = *v19;
      v69 = &v49;
      v70 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v71, v26);
      v27 = (const CHAR *)*((_QWORD *)v19 + 8);
      v50 = v19[6];
      v72 = (char *)&v50;
      v73 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v74, v27);
      v28 = (const CHAR *)*((_QWORD *)v19 + 10);
      v51 = v19[18];
      v75 = (char *)&v51;
      v76 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v77, v28);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, *((LPCWSTR *)v19 + 11));
      v29 = (const CHAR *)*((_QWORD *)v19 + 13);
      v52 = v19[24];
      v79 = &v52;
      v80 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v81, v29);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v82, *((LPCWSTR *)v19 + 14));
      v30 = v19[2];
      v31 = (const CHAR *)*((_QWORD *)v19 + 5);
      v83 = (char *)&v43;
      v44 = v19[15];
      v43 = v30;
      v85 = &v44;
      v84 = 4LL;
      v86 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v87, v31);
      v32 = (const WCHAR *)&word_1804A8493[1];
      if ( pwsz )
        v32 = pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v88, v32);
      v34 = (const WCHAR *)SQM::CensorAppID(pszPath, v33);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v89, v34);
      v91 = 4LL;
      v92 = &v59;
      v90 = &v41;
      v93 = 4LL;
      v94 = (char *)&v59 + 4;
      v95 = 4LL;
      v96 = &v60;
      v97 = 4LL;
      v98 = (char *)&v60 + 4;
      v100 = &v117;
      v45 = a5;
      v102 = &v45;
      v104 = &a6;
      v46 = v42;
      v106 = &v46;
      v108 = &v61;
      v110 = (char *)&v61 + 4;
      v112 = v62;
      v114 = (char *)v62 + 4;
      v99 = 4LL;
      v101 = 1LL;
      v103 = 4LL;
      v105 = 1LL;
      v107 = 4LL;
      v109 = 4LL;
      v111 = 4LL;
      v113 = 4LL;
      v115 = 4LL;
      TlgWrite(v23, &unk_1804F6AD7, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x22u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v35 = (const struct _TlgProvider_t *)v22[1];
    if ( *(_DWORD *)v35 > 5u && TlgKeywordOn((TraceLoggingHProvider)v22[1], 0LL) )
    {
      v36 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v64 = &v46;
      v46 = v36;
      v65 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v38 = (const WCHAR *)&word_1804A8493[1];
      v66[1] = 4LL;
      v45 = CurrentThreadId;
      v66[0] = &v45;
      if ( pwsz )
        v38 = pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, v38);
      v40 = (const WCHAR *)SQM::CensorAppID(pszPath, v39);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, v40);
      v70 = 4LL;
      v71[0] = &v59;
      v69 = &v41;
      v72 = (char *)&v59 + 4;
      v71[1] = 4LL;
      v74[0] = &v60;
      v73 = 4LL;
      v75 = (char *)&v60 + 4;
      v77[0] = &v117;
      v44 = a5;
      v78[0] = &v44;
      v79 = (int *)&a6;
      v43 = v42;
      v81[0] = &v43;
      v82[0] = &v61;
      v83 = (char *)&v61 + 4;
      v85 = (DWORD *)v62;
      v87[0] = (char *)v62 + 4;
      v74[1] = 4LL;
      v76 = 4LL;
      v77[1] = 1LL;
      v78[1] = 4LL;
      v80 = 1LL;
      v81[1] = 4LL;
      v82[1] = 4LL;
      v84 = 4LL;
      v86 = 4LL;
      v87[1] = 4LL;
      TlgWrite(v35, &unk_1804F6E2F, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
