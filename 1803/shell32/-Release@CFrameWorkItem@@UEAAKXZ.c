/*
 * XREFs of ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180084960
 * Callers:
 *     ??1CFrameTask@@MEAA@XZ @ 0x1800848DC (--1CFrameTask@@MEAA@XZ.c)
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18037B354 (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 *     ?Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAKXZ @ 0x18037B880 (-Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameWorkItem::Release(CFrameWorkItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CFrameWorkItem *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
