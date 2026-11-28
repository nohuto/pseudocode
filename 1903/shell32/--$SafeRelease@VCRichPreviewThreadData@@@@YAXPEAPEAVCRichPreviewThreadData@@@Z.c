/*
 * XREFs of ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x1804799C8
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x1804799EC (--1CPreviewHost@@AEAA@XZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180479B90 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?Unload@CPreviewHost@@UEAAJXZ @ 0x180479E20 (-Unload@CPreviewHost@@UEAAJXZ.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x18047A05C (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180485DA0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CRichPreviewThreadData>(CRichPreviewThreadData **a1)
{
  CRichPreviewThreadData *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CRichPreviewThreadData::Release(v1);
  return (int)v1;
}
