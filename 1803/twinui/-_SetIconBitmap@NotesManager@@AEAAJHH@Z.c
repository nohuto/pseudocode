/*
 * XREFs of ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180278C10
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18027C820 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257CF0 (--1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x180259A80 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x180259DCC (_anonymous_namespace_--GetBitmapFromWicBitmapSource.c)
 *     ?StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ @ 0x180260570 (-StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x180264FFC (-Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 */

// Hidden C++ exception states: #wind=8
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
  if ( !*((_QWORD *)this + 26) )
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4787LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_20;
  }
  v5 = 0LL;
  v21[0] = 0LL;
  v20 = (__int64)this + 592;
  AcquireSRWLockShared((PSRWLOCK)this + 74);
  v6 = 0LL;
  if ( *((_BYTE *)this + 608) )
  {
    v7 = *((_QWORD *)this + 75);
    if ( v7 )
    {
      hbmp = (HBITMAP)*((_QWORD *)this + 75);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&hbmp);
      hbmp = 0LL;
      v5 = v7;
      v21[0] = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hbmp);
      v6 = v7;
    }
  }
  if ( this != (NotesManager *)-592LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 74);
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
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
    BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromWicBitmapSource(&v20, (HGDIOBJ *)&hbmp, v19, v18);
    v12 = retaddr;
    if ( BitmapFromWicBitmapSource < 0 )
    {
      v13 = 4806LL;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        v12,
        v13,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)BitmapFromWicBitmapSource);
      v9 = 0;
      v8 = hbmp;
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  if ( *((_QWORD *)this + 73) )
  {
    v9 = 1;
    v10 = 1;
    BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromThumbnailBuffer(
                                  (__int64)this + 576,
                                  (void **)&hbmp,
                                  v19,
                                  v18);
    v12 = retaddr;
    if ( BitmapFromWicBitmapSource < 0 )
    {
      v13 = 4812LL;
      goto LABEL_14;
    }
LABEL_15:
    v8 = hbmp;
    v14 = DwmSetIconicThumbnail(*((HWND *)this + 26), hbmp, 0);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4818LL,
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
