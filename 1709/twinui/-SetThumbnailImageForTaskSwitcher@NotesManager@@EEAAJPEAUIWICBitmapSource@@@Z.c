/*
 * XREFs of ?SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z @ 0x18031CBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ @ 0x180317138 (--1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ @ 0x18031EEE8 (-StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180320260 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

__int64 __fastcall NotesManager::SetThumbnailImageForTaskSwitcher(
        NotesManager *this,
        IAppLayoutItem *thumbnail,
        bool a3)
{
  HRESULT v5; // edx
  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher activity; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "SetThumbnailImageForTaskSwitcher",
    a3);
  activity.__vftable = (NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher_vtbl *)NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::`vftable';
  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::StartActivity(&activity);
  AcquireSRWLockExclusive((PSRWLOCK)&this->m_applicationName._cchStringData);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->m_applicationName._cchStringDataCapacity,
    thumbnail);
  *(_BYTE *)&this->m_pendingInfosLock.m_SRWLock.0 = 1;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
  if ( this != (NotesManager *)-448LL )
    ReleaseSRWLockExclusive((PSRWLOCK)&this->m_applicationName._cchStringData);
  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::~SetThumbnailImageForTaskSwitcher(&activity);
  return 0LL;
}
