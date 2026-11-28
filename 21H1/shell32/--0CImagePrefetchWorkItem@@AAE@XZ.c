/*
 * XREFs of ??0CImagePrefetchWorkItem@@AAE@XZ @ 0x69B0A366
 * Callers:
 *     ?CreateInstance@CImagePrefetchWorkItem@@SGJABUIMAGE_PREFETCH_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69B0A795 (-CreateInstance@CImagePrefetchWorkItem@@SGJABUIMAGE_PREFETCH_PARAMS@@PAPAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 */

CImagePrefetchWorkItem *__thiscall CImagePrefetchWorkItem::CImagePrefetchWorkItem(CImagePrefetchWorkItem *this)
{
  CFrameWorkItem::CFrameWorkItem(this);
  *(_DWORD *)this = &CImagePrefetchWorkItem::`vftable';
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 32) = 0;
  return this;
}
