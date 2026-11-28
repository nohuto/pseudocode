/*
 * XREFs of ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1804BC2B8
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B9C54 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA168 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_MeetsPixelThreshold(struct CPixelBucket *a1, int a2)
{
  return MulDiv(*((_DWORD *)a1 + 6), 200, a2) >= CAutoColorization::s_uPercentThreshold;
}
