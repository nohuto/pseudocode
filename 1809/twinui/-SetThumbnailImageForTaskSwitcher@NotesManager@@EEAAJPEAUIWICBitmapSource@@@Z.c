/*
 * XREFs of ?SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z @ 0x1802C65C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C070C (--1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ @ 0x1802C8B10 (-StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C9F94 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

__int64 __fastcall NotesManager::SetThumbnailImageForTaskSwitcher(NotesManager *this, struct IWICBitmapSource *a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)"SetThumbnailImageForTaskSwitcher");
  v5[0] = &NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::`vftable';
  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::StartActivity((NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher *)v5);
  AcquireSRWLockExclusive((PSRWLOCK)this + 56);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 57, (__int64)a2);
  *((_BYTE *)this + 464) = 1;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
  if ( this != (NotesManager *)-448LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 56);
  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::~SetThumbnailImageForTaskSwitcher((NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher *)v5);
  return 0LL;
}
