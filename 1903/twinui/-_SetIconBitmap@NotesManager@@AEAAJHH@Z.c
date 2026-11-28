/*
 * XREFs of ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180300DF0
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180304A40 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE3FC (--1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802E00A8 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x1802E03F4 (_anonymous_namespace_--GetBitmapFromWicBitmapSource.c)
 *     ?StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E6FCC (-StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802EBE9C (-Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotesManager::_SetIconBitmap(NotesManager *this, unsigned int width, unsigned int height)
{
  unsigned int v4; // esi
  IWICBitmapSource *v5; // rdi
  IImmersiveWindowManager *v6; // r12
  IImmersiveWindowManager *ptr; // r14
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v8; // rbx
  bool v9; // r14
  bool v10; // r13
  HRESULT BitmapFromWicBitmapSource; // eax
  void *v12; // rcx
  unsigned int v13; // edx
  int v14; // eax
  bool bitmap; // [rsp+28h] [rbp-E0h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v17; // [rsp+30h] [rbp-D8h] BYREF
  CAutoSRWSharedLock writeLock; // [rsp+38h] [rbp-D0h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> wicBitmap; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> *p_wicBitmap; // [rsp+58h] [rbp-B0h]
  NotesManagerTraceLogging::SetIconBitmap activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  v21 = -2LL;
  writeLock._psrwLock = (CSRWLock *)__PAIR64__(width, height);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "SetIconBitmap",
    height);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::SetIconBitmap::`vftable';
  NotesManagerTraceLogging::SetIconBitmap::StartActivity((NotesManagerTraceLogging::SetIconBitmap *)&activity.m_callbackHolder);
  v4 = 0;
  if ( !this->m_hMainWnd )
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1447u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    goto LABEL_20;
  }
  v5 = 0LL;
  v20.ptr_ = 0LL;
  wicBitmap.ptr_ = (IWICBitmapSource *)&this->m_taskSwitcherThumbnailLock;
  AcquireSRWLockShared(&this->m_taskSwitcherThumbnailLock.m_SRWLock);
  v6 = 0LL;
  if ( this->m_useWicbitmapForBuffer )
  {
    ptr = (IImmersiveWindowManager *)this->m_taskSwitcherBitmap.ptr_;
    if ( ptr )
    {
      v17.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->m_taskSwitcherBitmap.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
      v17.ptr_ = 0LL;
      v5 = (IWICBitmapSource *)ptr;
      v20.ptr_ = ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17);
      v6 = ptr;
    }
  }
  if ( this != (NotesManager *)-616LL )
    ReleaseSRWLockShared(&this->m_taskSwitcherThumbnailLock.m_SRWLock);
  v8 = 0LL;
  v17.ptr_ = 0LL;
  v9 = 0;
  v10 = 0;
  bitmap = 0;
  if ( v6 )
  {
    v9 = 1;
    bitmap = 1;
    p_wicBitmap = &wicBitmap;
    wicBitmap.ptr_ = v5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&wicBitmap);
    BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromWicBitmapSource(
                                  (Microsoft::WRL::ComPtr<IWICBitmapSource>)&wicBitmap,
                                  (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > *)&v17,
                                  SHIDWORD(writeLock._psrwLock),
                                  (int)writeLock._psrwLock);
    v12 = retaddr;
    if ( BitmapFromWicBitmapSource < 0 )
    {
      v13 = 5210;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        v12,
        v13,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        BitmapFromWicBitmapSource);
      v9 = 0;
      v8 = v17.ptr_;
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  if ( this->m_notesTaskSwitcherThumbnailBuffer.m_buffer._obj )
  {
    v9 = 1;
    v10 = 1;
    BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromThumbnailBuffer(
                                  &this->m_notesTaskSwitcherThumbnailBuffer,
                                  (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > *)&v17,
                                  SHIDWORD(writeLock._psrwLock),
                                  (int)writeLock._psrwLock);
    v12 = retaddr;
    if ( BitmapFromWicBitmapSource < 0 )
    {
      v13 = 5216;
      goto LABEL_14;
    }
LABEL_15:
    v8 = v17.ptr_;
    v14 = DwmSetIconicThumbnail(this->m_hMainWnd, (HBITMAP)v17.ptr_, 0);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1466u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v14);
  }
LABEL_17:
  NotesManagerTraceLogging::SetIconBitmap::Stop(
    (NotesManagerTraceLogging::SetIconBitmap *)&activity.m_callbackHolder,
    v10,
    bitmap,
    v9);
  if ( v8 )
    DeleteObject(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_20:
  NotesManagerTraceLogging::SetIconBitmap::~SetIconBitmap((NotesManagerTraceLogging::SetIconBitmap *)&activity.m_callbackHolder);
  return v4;
}
