/*
 * XREFs of ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x18000C440
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x18000BDD0 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x18000C160 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<CPreviewThumbnail>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           CPreviewThumbnail::Class) )
    {
      return a1;
    }
  }
  return v1;
}
