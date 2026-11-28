/*
 * XREFs of ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804B9264
 * Callers:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x1800B6E98 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA204 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA718 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??_GCAutoColorImageData@@AEAAPEAXI@Z @ 0x1804B7018 (--_GCAutoColorImageData@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoColorImageData::Release(CAutoColorImageData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CAutoColorImageData::`scalar deleting destructor'(this);
  return v1;
}
