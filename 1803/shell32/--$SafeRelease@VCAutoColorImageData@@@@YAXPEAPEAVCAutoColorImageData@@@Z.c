/*
 * XREFs of ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x180441098
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804427C8 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1804430D0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x180444198 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x180444128 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 */

int __fastcall SafeRelease<CAutoColorImageData>(CAutoColorImageData **a1)
{
  CAutoColorImageData *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CAutoColorImageData::Release(v1);
  return (int)v1;
}
