/*
 * XREFs of ?Release@CFrameWorkItem@@UEAAKXZ @ 0x1800C6B90
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1803E644C (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 *     ?Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAKXZ @ 0x1803E69B0 (-Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameWorkItem::Release(CFrameWorkItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CFrameWorkItem *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
