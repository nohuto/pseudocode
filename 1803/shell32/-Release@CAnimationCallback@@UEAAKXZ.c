/*
 * XREFs of ?Release@CAnimationCallback@@UEAAKXZ @ 0x180296160
 * Callers:
 *     ??$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z @ 0x18029568C (--$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z.c)
 * Callees:
 *     ??_ECAnimationCallback@@UEAAPEAXI@Z @ 0x180295850 (--_ECAnimationCallback@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CAnimationCallback::Release(CAnimationCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
    CAnimationCallback::`vector deleting destructor'(this, 1);
  return v1;
}
