/*
 * XREFs of ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C8770
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _lambda_0eebbedd18e23224405e1fb0f46f1267_::operator() @ 0x1803C5EEC (_lambda_0eebbedd18e23224405e1fb0f46f1267_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803C8304 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall CFilePlaceholder::SetPlaceholderStatesAsyncWithQos(
        CFilePlaceholder *this,
        enum PLACEHOLDER_STATES a2,
        enum PLACEHOLDER_STATES a3,
        struct IFilePlaceholderCallback *a4)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rcx
  int v8[2]; // [rsp+20h] [rbp-60h] BYREF
  int v9; // [rsp+2Ch] [rbp-54h]
  _RTL_CRITICAL_SECTION *v10[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v11[2]; // [rsp+50h] [rbp-30h] BYREF
  const char *v12; // [rsp+58h] [rbp-28h]
  const char *v13; // [rsp+60h] [rbp-20h]
  __int16 v14; // [rsp+68h] [rbp-18h]
  struct IFilePlaceholderCallback *v15; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  enum PLACEHOLDER_STATES v17; // [rsp+A8h] [rbp+28h] BYREF
  enum PLACEHOLDER_STATES v18; // [rsp+B0h] [rbp+30h] BYREF

  v18 = a3;
  v17 = a2;
  v15 = a4;
  v10[0] = (_RTL_CRITICAL_SECTION *)((char *)this - 16);
  v10[1] = (_RTL_CRITICAL_SECTION *)&v18;
  v10[2] = (_RTL_CRITICAL_SECTION *)&v17;
  v10[3] = (_RTL_CRITICAL_SECTION *)&v15;
  *(_QWORD *)v11 = retaddr;
  v13 = "SetPlaceholderStates";
  v14 = 636;
  v12 = "shell\\shell32\\fileplaceholder.cpp";
  wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService((__int64)this, 3u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v4 = lambda_0eebbedd18e23224405e1fb0f46f1267_::operator()(v10);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x6AEDF7,
      (__int64)v11);
  v6 = *(_QWORD *)v8;
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  if ( v5 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(v6, 0);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DD,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
