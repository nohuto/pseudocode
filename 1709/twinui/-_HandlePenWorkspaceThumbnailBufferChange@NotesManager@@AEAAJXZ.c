/*
 * XREFs of ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1803332BC
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18031C750 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316B38 (--1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x180319844 (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 *     ?StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAAXXZ @ 0x18031DC38 (-StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_HandlePenWorkspaceThumbnailBufferChange(NotesManager *this, __int64 a2, bool a3)
{
  wchar_t *pszStringData; // rax
  int Instance; // eax
  unsigned int v6; // edi
  ITaskService *ptr; // rbx
  HRESULT v8; // eax
  HRESULT WICBitmapFromThumbnailBuffer; // eax
  unsigned int v10; // edx
  HRESULT v11; // edx
  Microsoft::WRL::ComPtr<IInkWorkspaceHostedAppsManager> inkWorkspaceAppsManager; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShellServiceProvider; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> ppv; // [rsp+48h] [rbp-C0h] BYREF
  CAutoSRWSharedLock readLock; // [rsp+50h] [rbp-B8h]
  CSRWLock *p_m_notesThumbnailLock; // [rsp+58h] [rbp-B0h]
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  readLock._psrwLock = (CSRWLock *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "HandlePenWorkspaceThumbnailBufferChange",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::`vftable';
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::StartActivity((NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *)&activity.m_callbackHolder);
  pszStringData = this->m_applicationName._pszStringData;
  if ( !pszStringData || !*pszStringData )
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1795u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    goto LABEL_21;
  }
  ppv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&ppv.ptr_);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    immersiveShellServiceProvider.ptr_ = 0LL;
    ptr = ppv.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShellServiceProvider);
    v8 = ((__int64 (__fastcall *)(ITaskService *, GUID *, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))ptr->GetTypeInfoCount)(
           ptr,
           &GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
           &GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
           &immersiveShellServiceProvider);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17A0u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShellServiceProvider);
      goto LABEL_19;
    }
    p_m_notesThumbnailLock = &this->m_notesThumbnailLock;
    AcquireSRWLockShared(&this->m_notesThumbnailLock.m_SRWLock);
    if ( !this->m_notesPenWorkspaceThumbnailBuffer.m_buffer._obj )
    {
      v6 = 0;
      goto LABEL_16;
    }
    inkWorkspaceAppsManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&inkWorkspaceAppsManager);
    WICBitmapFromThumbnailBuffer = anonymous_namespace_::GetWICBitmapFromThumbnailBuffer(
                                     &this->m_notesPenWorkspaceThumbnailBuffer,
                                     (IWICBitmap **)&inkWorkspaceAppsManager);
    v6 = WICBitmapFromThumbnailBuffer;
    if ( WICBitmapFromThumbnailBuffer >= 0 )
    {
      WICBitmapFromThumbnailBuffer = ((__int64 (__fastcall *)(IServiceProvider *, wchar_t *, IInkWorkspaceHostedAppsManager *))immersiveShellServiceProvider.ptr_->QueryService)(
                                       immersiveShellServiceProvider.ptr_,
                                       this->m_applicationName._pszStringData,
                                       inkWorkspaceAppsManager.ptr_);
      v6 = WICBitmapFromThumbnailBuffer;
      if ( WICBitmapFromThumbnailBuffer >= 0 )
      {
        wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          v11);
        v6 = 0;
        goto LABEL_15;
      }
      v10 = 6056;
    }
    else
    {
      v10 = 6055;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      WICBitmapFromThumbnailBuffer);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&inkWorkspaceAppsManager);
LABEL_16:
    if ( this != (NotesManager *)-560LL )
      ReleaseSRWLockShared(&this->m_notesThumbnailLock.m_SRWLock);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x179Cu,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    Instance);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
LABEL_21:
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::~HandlePenWorkspaceThumbnailBufferChange((NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *)&activity.m_callbackHolder);
  return v6;
}
