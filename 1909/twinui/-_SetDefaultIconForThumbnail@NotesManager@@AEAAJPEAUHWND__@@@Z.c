/*
 * XREFs of ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802FF8A8
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180303AA0 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048594 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DD35C (--1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::HICONFromCBitmap @ 0x1802E0710 (_anonymous_namespace_--HICONFromCBitmap.c)
 *     ?StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E5C4C (-StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18041F56C (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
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
  unsigned int v14; // [rsp+30h] [rbp-D8h]
  HGDIOBJ ho; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v16[2]; // [rsp+50h] [rbp-B8h] BYREF
  struct tagSIZE v17; // [rsp+58h] [rbp-B0h]
  _QWORD v18[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v19[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v18[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"SetDefaultIconForThumbnail");
  v19[0] = &NotesManagerTraceLogging::SetDefaultIconForThumbnail::`vftable';
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::StartActivity((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)v19);
  v4 = (_WORD *)*((_QWORD *)this + 57);
  if ( !v4 || !*v4 )
  {
    v6 = -2147418113;
    goto LABEL_18;
  }
  v17.cx = GetSystemMetrics(11);
  v17.cy = GetSystemMetrics(12);
  ho = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( !v5 )
  {
    v6 = -2147418113;
    v7 = 2147549183LL;
    v8 = 5239LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v7);
    goto LABEL_18;
  }
  DpiForMonitor = GetDpiForMonitor(v5, 0LL, v16, v18);
  v6 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v7 = (unsigned int)DpiForMonitor;
    v8 = 5242LL;
    goto LABEL_7;
  }
  LOBYTE(v14) = 0;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    *(ImmersiveIcons **)&v17,
                    v17,
                    v17,
                    0LL,
                    v16[0],
                    v14,
                    *((_QWORD *)this + 57),
                    (const unsigned __int16 *)&ho,
                    0LL);
  v6 = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    v11 = ho;
    v12 = anonymous_namespace_::HICONFromCBitmap((HBITMAP)ho);
    if ( v12 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v19);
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
      (void *)0x147E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
    if ( ho )
      DeleteObject(ho);
  }
LABEL_18:
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::~SetDefaultIconForThumbnail((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)v19);
  return v6;
}
