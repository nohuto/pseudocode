/*
 * XREFs of ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802786AC
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18027C820 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257C50 (--1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::HICONFromCBitmap @ 0x18025AEE8 (_anonymous_namespace_--HICONFromCBitmap.c)
 *     ?StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ @ 0x180260238 (-StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803B33C8 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_SetDefaultIconForThumbnail(NotesManager *this, HWND a2)
{
  _WORD *v4; // rax
  HMONITOR v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int DpiForMonitor; // eax
  int ImmersiveIcon; // eax
  HGDIOBJ v11; // rbx
  HICON v12; // rdi
  struct tagSIZE v14; // [rsp+28h] [rbp-E0h]
  HBITMAP *v15; // [rsp+40h] [rbp-C8h]
  HGDIOBJ ho; // [rsp+48h] [rbp-C0h] BYREF
  struct tagSIZE v17; // [rsp+50h] [rbp-B8h] BYREF
  struct tagSIZE v18; // [rsp+58h] [rbp-B0h]
  _QWORD v19[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v20[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v19[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"SetDefaultIconForThumbnail");
  v20[0] = &NotesManagerTraceLogging::SetDefaultIconForThumbnail::`vftable';
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::StartActivity((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)v20);
  v4 = (_WORD *)*((_QWORD *)this + 54);
  if ( !v4 || !*v4 )
  {
    v6 = -2147418113;
    goto LABEL_18;
  }
  v18.cx = GetSystemMetrics(11);
  v18.cy = GetSystemMetrics(12);
  ho = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( !v5 )
  {
    v6 = -2147418113;
    v7 = 2147549183LL;
    v8 = 4835LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v7);
    goto LABEL_18;
  }
  DpiForMonitor = GetDpiForMonitor(v5, 0LL, &v17, v19);
  v6 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v7 = (unsigned int)DpiForMonitor;
    v8 = 4838LL;
    goto LABEL_7;
  }
  ho = 0LL;
  LOBYTE(v14.cx) = 0;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    *(ImmersiveIcons **)&v18,
                    v18,
                    v18,
                    (struct tagSIZE)(unsigned int)v17.cx,
                    v14,
                    *((unsigned __int16 **)this + 54),
                    (const unsigned __int16 *)&ho,
                    v15);
  v6 = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    v11 = ho;
    v12 = anonymous_namespace_::HICONFromCBitmap((HBITMAP)ho);
    if ( v12 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20);
      SendMessageW(a2, 0x80u, 0LL, (LPARAM)v12);
    }
    if ( v11 )
      DeleteObject(v11);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4842LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
    if ( ho )
      DeleteObject(ho);
  }
LABEL_18:
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::~SetDefaultIconForThumbnail((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)v20);
  return v6;
}
