/*
 * XREFs of ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x180019EA0
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180019DDC (-CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z.c)
 *     ?Release@CReadingPaneCallback@@W7EAAKXZ @ 0x180122550 (-Release@CReadingPaneCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x1803ED12C (--_ECReadingPaneCallback@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::Release(CReadingPaneCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CReadingPaneCallback::`vector deleting destructor'(this, 1u);
  return v1;
}
