/*
 * XREFs of ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E07CC
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802E4250 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C06B4 (--1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802C2070 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x1802C2390 (_anonymous_namespace_--GetBitmapFromWicBitmapSource.c)
 *     ?StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C8948 (-StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802CD064 (-Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotesManager::_SetIconBitmap(NotesManager *this, int a2, int a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // r12
  __int64 v7; // r14
  HBITMAP v8; // rbx
  char v9; // r14
  char v10; // r13
  int BitmapFromWicBitmapSource; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  HRESULT v14; // eax
  char v16; // [rsp+28h] [rbp-E0h]
  HBITMAP hbmp; // [rsp+30h] [rbp-D8h] BYREF
  int v18; // [rsp+38h] [rbp-D0h]
  int v19; // [rsp+3Ch] [rbp-CCh]
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21[3]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v22[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v21[1] = -2LL;
  v18 = a3;
  v19 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"SetIconBitmap");
  v22[0] = &NotesManagerTraceLogging::SetIconBitmap::`vftable';
  NotesManagerTraceLogging::SetIconBitmap::StartActivity((NotesManagerTraceLogging::SetIconBitmap *)v22);
  v4 = 0;
  if ( !*((_QWORD *)this + 25) )
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C1,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_20;
  }
  v5 = 0LL;
  v21[0] = 0LL;
  v20 = (__int64)this + 584;
  AcquireSRWLockShared((PSRWLOCK)this + 73);
  v6 = 0LL;
  if ( *((_BYTE *)this + 600) )
  {
    v7 = *((_QWORD *)this + 74);
    if ( v7 )
    {
      hbmp = (HBITMAP)*((_QWORD *)this + 74);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&hbmp);
      hbmp = 0LL;
      v5 = v7;
      v21[0] = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hbmp);
      v6 = v7;
    }
  }
  if ( this != (NotesManager *)-584LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 73);
  v8 = 0LL;
  hbmp = 0LL;
  v9 = 0;
  v10 = 0;
  v16 = 0;
  if ( v6 )
  {
    v9 = 1;
    v16 = 1;
    v21[2] = (__int64)&v20;
    v20 = v5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
    BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromWicBitmapSource(&v20, (void **)&hbmp, v19, v18);
    v12 = retaddr;
    if ( BitmapFromWicBitmapSource < 0 )
    {
      v13 = 4820LL;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        v12,
        (void *)v13,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)BitmapFromWicBitmapSource);
      v9 = 0;
      v8 = hbmp;
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  if ( *((_QWORD *)this + 72) )
  {
    v9 = 1;
    v10 = 1;
    BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromThumbnailBuffer(
                                  (__int64)this + 568,
                                  (void **)&hbmp,
                                  v19,
                                  v18);
    v12 = retaddr;
    if ( BitmapFromWicBitmapSource < 0 )
    {
      v13 = 4826LL;
      goto LABEL_14;
    }
LABEL_15:
    v8 = hbmp;
    v14 = DwmSetIconicThumbnail(*((HWND *)this + 25), hbmp, 0);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12E0,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
  }
LABEL_17:
  NotesManagerTraceLogging::SetIconBitmap::Stop((NotesManagerTraceLogging::SetIconBitmap *)v22, v10, v16, v9);
  if ( v8 )
    DeleteObject(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
LABEL_20:
  NotesManagerTraceLogging::SetIconBitmap::~SetIconBitmap((NotesManagerTraceLogging::SetIconBitmap *)v22);
  return v4;
}
