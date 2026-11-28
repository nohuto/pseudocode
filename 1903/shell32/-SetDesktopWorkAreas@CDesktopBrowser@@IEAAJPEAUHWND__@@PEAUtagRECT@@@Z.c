/*
 * XREFs of ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800787E8
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800786D8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     _lambda_d16159101d75df9c006522b242f39b44_::operator() @ 0x180078B50 (_lambda_d16159101d75df9c006522b242f39b44_--operator().c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18007A1CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::SetDesktopWorkAreas(CDesktopBrowser *this, HWND a2, struct tagRECT *a3)
{
  int v3; // eax
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+2Ch] [rbp-44h]
  _QWORD v8[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v9[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v10; // [rsp+50h] [rbp-20h]
  const char *v11; // [rsp+58h] [rbp-18h]
  __int16 v12; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  HWND v14; // [rsp+88h] [rbp+18h] BYREF
  struct tagRECT *v15; // [rsp+90h] [rbp+20h] BYREF

  v15 = a3;
  v14 = a2;
  if ( !*((_QWORD *)this + 19) )
    return 2147500037LL;
  v8[0] = this;
  v8[1] = &v14;
  v8[2] = &v15;
  LOBYTE(a2) = 2;
  *(_QWORD *)v9 = retaddr;
  v11 = "SetDesktopWorkAreas";
  v12 = 1668;
  v10 = "shell\\shell32\\unicpp\\desktop.cpp";
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(this, a2, 1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v3 = lambda_d16159101d75df9c006522b242f39b44_::operator()(v8);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (int)v6,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v9,
      *(const struct DiagnosticsInfo **)v6);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6AD,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v4,
      v6[0]);
  return (unsigned int)v4;
}
