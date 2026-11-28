/*
 * XREFs of ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x180015DE0
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180015D1C (-CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z.c)
 *     ?Release@CReadingPaneCallback@@W7EAAKXZ @ 0x18012BD20 (-Release@CReadingPaneCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x1803ED7E8 (--_GCAdvancedDlgEventListener@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::Release(CReadingPaneCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CAdvancedDlgEventListener::`scalar deleting destructor'(this, 1u);
  return v1;
}
