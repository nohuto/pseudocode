/*
 * XREFs of ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801B9FDC
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014950 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180014700 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014950 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180055030 (--1CAppPathReader@@QEAA@XZ.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1800828C8 (SHRegOpenKeyMergeWow64.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180177B18 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     _lambda_d84b9507c6104d73e3dc0103946256b3_::operator() @ 0x1801B6FF4 (_lambda_d84b9507c6104d73e3dc0103946256b3_--operator().c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1801BB8A0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     GetSupportedProtocols @ 0x1801BCB1C (GetSupportedProtocols.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetSupportedProtocols(HKEY *this, char **a2)
{
  int HandlerClsid; // eax
  __int64 v5; // r8
  int v6; // eax
  int SupportedProtocols; // eax
  unsigned __int64 v8; // rbx
  int String; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // rdx
  void *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // edi
  unsigned __int16 *v21; // rcx
  unsigned int v22; // ebx
  unsigned __int16 *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-E0h]
  int v26[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h]
  unsigned int v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int16 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32[7]; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+98h] [rbp-68h] BYREF
  int v34; // [rsp+A0h] [rbp-60h] BYREF
  char v35; // [rsp+A4h] [rbp-5Ch] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v37; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v38; // [rsp+B8h] [rbp-48h] BYREF
  int v39; // [rsp+C0h] [rbp-40h] BYREF
  LARGE_INTEGER v40; // [rsp+C8h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-28h] BYREF
  int v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  int v45; // [rsp+F0h] [rbp-10h]
  char *v46; // [rsp+F8h] [rbp-8h] BYREF
  WCHAR v47[512]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR SubKey[128]; // [rsp+500h] [rbp+400h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+648h] [rbp+548h]

  *a2 = 0LL;
  memset_0(v47, 0, sizeof(v47));
  v38 = 0LL;
  HandlerClsid = CAssocShellVerbElement::_GetHandlerClsid((CAssocShellVerbElement *)this, &v38);
  v34 = HandlerClsid;
  if ( HandlerClsid >= 0 )
    goto LABEL_6;
  if ( HandlerClsid != -2147024894 && HandlerClsid != -2147023741 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAAE,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)(unsigned int)HandlerClsid);
    HandlerClsid = v34;
  }
  if ( HandlerClsid >= 0 )
  {
LABEL_6:
    StringCchPrintfW(SubKey, 128LL, L"CLSID\\%s", v38);
    v6 = SHRegOpenKeyMergeWow64(this[22], SubKey, v5, &hKey);
    if ( v6 >= 0 )
    {
      SupportedProtocols = GetSupportedProtocols(hKey, v47);
      v34 = SupportedProtocols;
      if ( SupportedProtocols < 0 && SupportedProtocols != -2147024894 && SupportedProtocols != -2147023741 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAB9,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)SupportedProtocols);
      RegCloseKey(hKey);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAB5,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  v8 = -1LL;
  if ( !v47[0] )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::QueryString((__int64)(this + 1), 0x2010007u, 0LL, (unsigned __int16 **)&pv);
    v34 = String;
    if ( String < 0 )
    {
      if ( String != -2147024894 && String != -2147023741 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAC3,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)String);
        String = v34;
      }
      if ( String < 0 )
        goto LABEL_29;
    }
    v12 = -1LL;
    v42 = 0LL;
    v43 = -1;
    v44 = 0LL;
    v45 = -1;
    v46 = 0LL;
    do
      ++v12;
    while ( *((_WORD *)pv + v12) );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, (const WCHAR *)pv, v12, v25, &v46);
    if ( v13 >= 0 )
    {
      v13 = CAppPathReader::GetSupportedProtocols((CAppPathReader *)&v42, v47, v14);
      v34 = v13;
      if ( v13 >= 0 || v13 == -2147024894 || v13 == -2147023741 )
        goto LABEL_28;
      v15 = 2763LL;
    }
    else
    {
      v15 = 2759LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)(unsigned int)v13);
LABEL_28:
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v42);
LABEL_29:
    v16 = pv;
    pv = 0LL;
    CoTaskMemFree(v16);
  }
  v35 = 0;
  v39 = 512;
  QueryPerformanceCounter(&PerformanceCount);
  if ( !v47[0] )
  {
    v32[0] = (__int64)this;
    v32[1] = (__int64)v47;
    v32[2] = (__int64)&v39;
    v32[3] = (__int64)&v40;
    v32[4] = (__int64)&PerformanceCount;
    v32[5] = (__int64)&v34;
    v32[6] = (__int64)&v35;
    *(_QWORD *)v28 = retaddr;
    v31 = 2779;
    v29 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp";
    v30 = 0LL;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v26, v17);
    v19 = lambda_d84b9507c6104d73e3dc0103946256b3_::operator()(v32);
    v20 = v19;
    if ( v19 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v19,
        (__int64)v26,
        (struct wil::ThreadErrorContext *)0x7CDCB1,
        (__int64)v28);
    v18 = *(_QWORD *)v26;
    if ( *(_QWORD *)v26 )
      *(_DWORD *)(*(_QWORD *)v26 + 16LL) = v27;
    v34 = v20;
  }
  v37 = 0LL;
  if ( v47[0] != 42
    && (*(int (__fastcall **)(HKEY, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)this[5] + 56LL))(
         this[5],
         33619996LL,
         0LL,
         &v37) >= 0 )
  {
    v34 = StringCchCatW(v47, 512LL, (char *)v37);
  }
  if ( v34 >= 0 && v47[0] )
  {
    do
      ++v8;
    while ( v47[v8] );
    v34 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v47, v8, v25, a2);
  }
  if ( !v35 && v47[0] )
  {
    QueryPerformanceCounter(&v40);
    FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v40, v34);
  }
  v21 = v37;
  v22 = v34;
  v37 = 0LL;
  CoTaskMemFree(v21);
  v23 = v38;
  v38 = 0LL;
  CoTaskMemFree(v23);
  return v22;
}
