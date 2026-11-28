/*
 * XREFs of ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180300848
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180304A40 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE34C (--1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::HICONFromCBitmap @ 0x1802E16E0 (_anonymous_namespace_--HICONFromCBitmap.c)
 *     ?StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E6BEC (-StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18041A37C (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SetDefaultIconForThumbnail(NotesManager *this, HWND hwnd, bool a3)
{
  wchar_t *pszStringData; // rax
  HMONITOR v6; // rax
  unsigned int v7; // ebx
  HRESULT v8; // r9d
  unsigned int v9; // edx
  int DpiForMonitor; // eax
  HRESULT v11; // eax
  HBITMAP__ *v12; // rbx
  HRESULT v13; // edx
  HICON v14; // rdi
  HBITMAP__ *dpiX; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  tagSIZE iconSize; // [rsp+50h] [rbp-B8h] BYREF
  tagSIZE dpiY; // [rsp+58h] [rbp-B0h] OVERLAPPED
  _QWORD v19[2]; // [rsp+60h] [rbp-A8h] BYREF
  NotesManagerTraceLogging::SetDefaultIconForThumbnail activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  v19[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "SetDefaultIconForThumbnail",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::SetDefaultIconForThumbnail::`vftable';
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::StartActivity((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)&activity.m_callbackHolder);
  pszStringData = this->m_applicationName._pszStringData;
  if ( !pszStringData || !*pszStringData )
  {
    v7 = -2147418113;
    goto LABEL_18;
  }
  dpiY.cx = GetSystemMetrics(11);
  dpiY.cy = GetSystemMetrics(12);
  dpiX = 0LL;
  v6 = MonitorFromPoint(0LL, 1u);
  if ( !v6 )
  {
    v7 = -2147418113;
    v8 = -2147418113;
    v9 = 5239;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v8);
    goto LABEL_18;
  }
  DpiForMonitor = GetDpiForMonitor(v6, 0LL, &iconSize, v19);
  v7 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v8 = DpiForMonitor;
    v9 = 5242;
    goto LABEL_7;
  }
  dpiX = 0LL;
  v11 = ImmersiveIcons::LoadImmersiveIcon(
          dpiY,
          dpiY,
          dpiY,
          0,
          iconSize.cx,
          0,
          this->m_applicationName._pszStringData,
          &dpiX);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v12 = dpiX;
    v14 = anonymous_namespace_::HICONFromCBitmap(dpiX);
    if ( v14 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v13);
      SendMessageW(hwnd, 0x80u, 0LL, (LPARAM)v14);
    }
    if ( v12 )
      DeleteObject(v12);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x147Eu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v11);
    if ( dpiX )
      DeleteObject(dpiX);
  }
LABEL_18:
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::~SetDefaultIconForThumbnail((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)&activity.m_callbackHolder);
  return v7;
}
