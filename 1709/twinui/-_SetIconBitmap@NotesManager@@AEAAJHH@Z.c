/*
 * XREFs of ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1803365CC
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18033A140 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803170E8 (--1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1803188C0 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x180318BE8 (_anonymous_namespace_--GetBitmapFromWicBitmapSource.c)
 *     ?StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ @ 0x18031ED38 (-StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x180323240 (-Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_SetIconBitmap(NotesManager *this, unsigned int width, unsigned int height)
{
  unsigned int v4; // esi
  IAppLayoutItem *ptr; // rdi
  IAppLayoutItem *v6; // rbx
  bool v7; // r14
  bool v8; // r12
  bool v9; // r13
  HRESULT BitmapFromWicBitmapSource; // eax
  void *v11; // rcx
  unsigned int v12; // edx
  int v13; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v15; // [rsp+28h] [rbp-E0h] BYREF
  CAutoSRWSharedLock writeLock; // [rsp+30h] [rbp-D8h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> wicBitmap; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h]
  NotesManagerTraceLogging::SetIconBitmap activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  v19 = -2LL;
  writeLock._psrwLock = (CSRWLock *)__PAIR64__(width, height);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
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
      0x12B3u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    goto LABEL_20;
  }
  ptr = 0LL;
  v18.ptr_ = 0LL;
  wicBitmap.ptr_ = (IWICBitmapSource *)&this->m_taskSwitcherThumbnailLock;
  AcquireSRWLockShared(&this->m_taskSwitcherThumbnailLock.m_SRWLock);
  if ( this->m_useWicbitmapForBuffer && this->m_taskSwitcherBitmap.ptr_ )
  {
    v15.ptr_ = (IAppLayoutItem *)this->m_taskSwitcherBitmap.ptr_;
    ptr = v15.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
    v15.ptr_ = 0LL;
    v18.ptr_ = (ITaskService *)ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v15);
  }
  if ( this != (NotesManager *)-600LL )
    ReleaseSRWLockShared(&this->m_taskSwitcherThumbnailLock.m_SRWLock);
  v6 = 0LL;
  v15.ptr_ = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( ptr )
  {
    v7 = 1;
    v9 = 1;
    activity.__vftable = (NotesManagerTraceLogging::SetIconBitmap_vtbl *)&wicBitmap;
    wicBitmap.ptr_ = (IWICBitmapSource *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&wicBitmap);
    BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromWicBitmapSource(
                                  (Microsoft::WRL::ComPtr<IWICBitmapSource>)&wicBitmap,
                                  (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > *)&v15,
                                  SHIDWORD(writeLock._psrwLock),
                                  (int)writeLock._psrwLock);
    v11 = retaddr;
    if ( BitmapFromWicBitmapSource < 0 )
    {
      v12 = 4806;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        v11,
        v12,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        BitmapFromWicBitmapSource);
      v7 = 0;
      v6 = v15.ptr_;
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  if ( this->m_notesTaskSwitcherThumbnailBuffer.m_buffer._obj )
  {
    v7 = 1;
    v8 = 1;
    BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromThumbnailBuffer(
                                  &this->m_notesTaskSwitcherThumbnailBuffer,
                                  (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > *)&v15,
                                  SHIDWORD(writeLock._psrwLock),
                                  (int)writeLock._psrwLock);
    v11 = retaddr;
    if ( BitmapFromWicBitmapSource < 0 )
    {
      v12 = 4812;
      goto LABEL_14;
    }
LABEL_15:
    v6 = v15.ptr_;
    v13 = DwmSetIconicThumbnail(this->m_hMainWnd, (HBITMAP)v15.ptr_, 0);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x12D2u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v13);
  }
LABEL_17:
  NotesManagerTraceLogging::SetIconBitmap::Stop(
    (NotesManagerTraceLogging::SetIconBitmap *)&activity.m_callbackHolder,
    v8,
    v9,
    v7);
  if ( v6 )
    DeleteObject(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_20:
  NotesManagerTraceLogging::SetIconBitmap::~SetIconBitmap((NotesManagerTraceLogging::SetIconBitmap *)&activity.m_callbackHolder);
  return v4;
}
