/*
 * XREFs of ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1803A5C04
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1803A6038 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_3448c87d587632da25b762312cece918_::operator() @ 0x18039A248 (_lambda_3448c87d587632da25b762312cece918_--operator().c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18039F60C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1803A1544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 */

void __fastcall CListViewHost::_SetIconSizeInternal(CListViewHost *this, int a2)
{
  int v3; // eax
  int updated; // eax
  bool v5; // dl
  int v6; // eax
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v9[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v10; // [rsp+38h] [rbp-20h]
  const char *v11; // [rsp+40h] [rbp-18h]
  __int16 v12; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CListViewHost *v14; // [rsp+60h] [rbp+8h] BYREF

  *((_DWORD *)this + 214) = a2;
  v3 = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFDE,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  updated = CListViewHost::UpdateIconSpacing((HWND *)this);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFDF,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    *(_QWORD *)v9 = retaddr;
    v11 = "_SetIconSizeInternal";
    v12 = 4067;
    v14 = this;
    v10 = "shell\\shell32\\listviewhost.cpp";
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v5);
    v6 = lambda_3448c87d587632da25b762312cece918_::operator()(&v14);
    if ( v6 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v6,
        (__int64)v7,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (__int64)v9);
    if ( *(_QWORD *)v7 )
      *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  }
}
