/*
 * XREFs of ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180077734
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180077650 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_403e54e1cb2ddbce96375b693cb383a3_::operator() @ 0x180081B2C (_lambda_403e54e1cb2ddbce96375b693cb383a3_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009B3EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::SetDesktopWorkAreas(CDesktopBrowser *this, HWND a2, struct tagRECT *a3)
{
  bool v3; // dl
  int v4; // eax
  int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+2Ch] [rbp-44h]
  _QWORD v9[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v10[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v11; // [rsp+50h] [rbp-20h]
  const char *v12; // [rsp+58h] [rbp-18h]
  __int16 v13; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  HWND v15; // [rsp+88h] [rbp+18h] BYREF
  struct tagRECT *v16; // [rsp+90h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  if ( !*((_QWORD *)this + 19) )
    return 2147500037LL;
  v9[0] = this;
  v9[1] = &v15;
  v9[2] = &v16;
  LOBYTE(a2) = 2;
  *(_QWORD *)v10 = retaddr;
  v12 = "SetDesktopWorkAreas";
  v13 = 1667;
  v11 = "shell\\shell32\\unicpp\\desktop.cpp";
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(this, a2, 1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v3);
  v4 = lambda_403e54e1cb2ddbce96375b693cb383a3_::operator()(v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (int)v7,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v10,
      *(const struct DiagnosticsInfo **)v7);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6AC,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
