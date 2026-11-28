/*
 * XREFs of ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1803E68B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180005370 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1803E6F24 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::OnSelectedItemChanged(struct IUnknown **this)
{
  __int64 v2; // rcx
  struct CThumbnailControlHost *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 16) )
  {
    if ( !(unsigned int)IsReadingPaneVisible(*(this - 3))
      && (int)CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)(this - 30), &v4) >= 0 )
    {
      v2 = *((_QWORD *)v4 + 25);
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
    }
  }
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)(this - 30), 1, 0);
}
