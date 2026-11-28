/*
 * XREFs of ?Release@CAutoColorImageData@@QEAAIXZ @ 0x180444128
 * Callers:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x180441098 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180445208 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180445700 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??_GCAutoColorImageData@@AEAAPEAXI@Z @ 0x180441678 (--_GCAutoColorImageData@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoColorImageData::Release(CAutoColorImageData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CAutoColorImageData::`scalar deleting destructor'(this);
  return v1;
}
