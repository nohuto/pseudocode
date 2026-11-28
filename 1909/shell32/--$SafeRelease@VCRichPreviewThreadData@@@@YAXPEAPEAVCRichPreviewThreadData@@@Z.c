/*
 * XREFs of ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x1804793E8
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18047940C (--1CPreviewHost@@AEAA@XZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804795B0 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?Unload@CPreviewHost@@UEAAJXZ @ 0x180479840 (-Unload@CPreviewHost@@UEAAJXZ.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x180479A7C (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180485770 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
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
