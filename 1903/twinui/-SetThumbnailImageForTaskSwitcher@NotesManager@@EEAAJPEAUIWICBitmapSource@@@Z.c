/*
 * XREFs of ?SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z @ 0x1802E4790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE454 (--1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E71CC (-StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802E885C (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

__int64 __fastcall NotesManager::SetThumbnailImageForTaskSwitcher(
        NotesManager *this,
        ISplashScreen *thumbnail,
        bool a3)
{
  HRESULT v5; // edx
  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher activity; // [rsp+20h] [rbp-158h] BYREF

  if ( !LOBYTE(this->m_changingFrameWrapper.ptr_) )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "SetThumbnailImageForTaskSwitcher",
      a3);
    activity.__vftable = (NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher_vtbl *)NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::`vftable';
    NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::StartActivity(&activity);
    AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
      (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->m_notesManagerCallbackLock,
      thumbnail);
    LOBYTE(this->m_closeTypeDetectionLock.m_SRWLock.Ptr) = 1;
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v5);
    if ( this != (NotesManager *)-480LL )
      ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::~SetThumbnailImageForTaskSwitcher(&activity);
  }
  return 0LL;
}
