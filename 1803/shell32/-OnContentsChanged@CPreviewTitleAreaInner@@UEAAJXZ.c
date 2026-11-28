/*
 * XREFs of ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18000DB40
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x18000DAC8 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x18000DB84 (-_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnContentsChanged(CPreviewTitleAreaInner *this)
{
  IUnknown **v1; // rdi
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (IUnknown **)((char *)this - 224);
  v2 = 0;
  if ( (int)CPreviewTitleAreaInner::_GetSelectedCount((CPreviewTitleAreaInner *)((char *)this - 224), &v4) >= 0 && !v4 )
    return (unsigned int)CPreviewTitleAreaInner::_RefreshMetadata(v1);
  return v2;
}
