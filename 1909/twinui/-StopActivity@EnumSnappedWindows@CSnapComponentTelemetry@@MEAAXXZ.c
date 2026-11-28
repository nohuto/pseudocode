/*
 * XREFs of ?StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MEAAXXZ @ 0x180096780
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800954D8 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180114310 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180198AF0 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall CSnapComponentTelemetry::EnumSnappedWindows::StopActivity(
        CSnapComponentTelemetry::EnumSnappedWindows *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  void (__cdecl *v6)(); // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  int v10; // ecx
  DWORD CurrentThreadId; // eax
  char *v12; // rbx
  __int64 *v13; // rcx
  __int64 v14; // rax
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const WCHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  DWORD v21; // ecx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // r10
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  DWORD v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  char pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  void *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  int *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  DWORD *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  char v40[32]; // [rsp+B0h] [rbp-50h] BYREF
  double *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  int *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  char v47[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  char v50[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  char v53[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  char v56[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v57; // [rsp+170h] [rbp+70h]
  __int64 v58; // [rsp+178h] [rbp+78h]
  char v59[16]; // [rsp+180h] [rbp+80h] BYREF
  char v60[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v61; // [rsp+1A0h] [rbp+A0h]
  __int64 v62; // [rsp+1A8h] [rbp+A8h]
  char v63[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v64[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  DWORD *v65; // [rsp+1D0h] [rbp+D0h]
  __int64 v66; // [rsp+1D8h] [rbp+D8h]
  int *v67; // [rsp+1E0h] [rbp+E0h]
  __int64 v68; // [rsp+1E8h] [rbp+E8h]
  char v69[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v6 = (void (__cdecl *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_(v5);
  v8 = wil::details::static_lazy<WindowManagementLogging>::get(v7, v6);
  if ( v4 )
  {
    if ( *(_DWORD *)v8[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0LL) )
    {
      v15 = (const CHAR *)*((_QWORD *)v4 + 6);
      v41 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v42 = 8LL;
      v43 = &v32;
      v27 = v4[1];
      v45 = &v27;
      v32 = 0x1000000LL;
      v44 = 8LL;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v15);
      v16 = (const CHAR *)*((_QWORD *)v4 + 15);
      v48 = v4 + 14;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v16);
      v17 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v28 = *v4;
      v51 = &v28;
      v52 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v17);
      v18 = (const CHAR *)*((_QWORD *)v4 + 8);
      v29 = v4[6];
      v54 = &v29;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v18);
      v19 = (const CHAR *)*((_QWORD *)v4 + 10);
      v30 = v4[18];
      v57 = &v30;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v4 + 11));
      v20 = (const CHAR *)*((_QWORD *)v4 + 13);
      v31 = v4[24];
      v61 = &v31;
      v62 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCWSTR *)v4 + 14));
      v21 = v4[2];
      v22 = (const CHAR *)*((_QWORD *)v4 + 5);
      v65 = &v25;
      v26 = v4[15];
      v25 = v21;
      v67 = &v26;
      v66 = 4LL;
      v68 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v22);
      TlgWrite(v23, &unk_18051896E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)v40);
    }
  }
  else
  {
    v9 = (const struct _TlgProvider_t *)v8[1];
    if ( *(_DWORD *)v9 > 5u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0LL) )
    {
      v35 = 8LL;
      v34 = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
      v10 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v36 = &v26;
      v26 = v10;
      v37 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v39 = 4LL;
      v25 = CurrentThreadId;
      v38 = &v25;
      TlgWrite(v9, &unk_18051891B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v12 = (char *)this + 8;
    if ( *((_DWORD *)v12 + 6) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3A9,
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (const char *)0x8007029CLL,
        cData);
    v13 = *(__int64 **)v12;
    *((_DWORD *)v12 + 6) = 0;
    while ( 1 )
    {
      v14 = *v13;
      if ( !*v13 )
        break;
      if ( (char *)v14 == v12 )
      {
        *v13 = *((_QWORD *)v12 + 2);
        break;
      }
      v13 = (__int64 *)(v14 + 16);
      *(_QWORD *)v12 = v14 + 16;
    }
    *(_QWORD *)v12 = 0LL;
  }
}
