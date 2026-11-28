/*
 * XREFs of ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C8100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _lambda_0eebbedd18e23224405e1fb0f46f1267_::operator() @ 0x1803C587C (_lambda_0eebbedd18e23224405e1fb0f46f1267_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803C7C9C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall CFilePlaceholder::SetPlaceholderStatesAsyncWithQos(
        CFilePlaceholder *this,
        enum PLACEHOLDER_STATES a2,
        enum PLACEHOLDER_STATES a3,
        struct IFilePlaceholderCallback *a4)
{
  bool v4; // dl
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  int v9[2]; // [rsp+20h] [rbp-60h] BYREF
  int v10; // [rsp+2Ch] [rbp-54h]
  _RTL_CRITICAL_SECTION *v11[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v12[2]; // [rsp+50h] [rbp-30h] BYREF
  const char *v13; // [rsp+58h] [rbp-28h]
  const char *v14; // [rsp+60h] [rbp-20h]
  __int16 v15; // [rsp+68h] [rbp-18h]
  struct IFilePlaceholderCallback *v16; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  enum PLACEHOLDER_STATES v18; // [rsp+A8h] [rbp+28h] BYREF
  enum PLACEHOLDER_STATES v19; // [rsp+B0h] [rbp+30h] BYREF

  v19 = a3;
  v18 = a2;
  v16 = a4;
  v11[0] = (_RTL_CRITICAL_SECTION *)((char *)this - 16);
  v11[1] = (_RTL_CRITICAL_SECTION *)&v19;
  v11[2] = (_RTL_CRITICAL_SECTION *)&v18;
  v11[3] = (_RTL_CRITICAL_SECTION *)&v16;
  *(_QWORD *)v12 = retaddr;
  v14 = "SetPlaceholderStates";
  v15 = 636;
  v13 = "shell\\shell32\\fileplaceholder.cpp";
  wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService((__int64)this, 3u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9, v4);
  v5 = lambda_0eebbedd18e23224405e1fb0f46f1267_::operator()(v11);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v9,
      (struct wil::ThreadErrorContext *)0x6AEDF7,
      (__int64)v12);
  v7 = *(_QWORD *)v9;
  if ( *(_QWORD *)v9 )
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  if ( v6 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(v7, 0);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DD,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
}
