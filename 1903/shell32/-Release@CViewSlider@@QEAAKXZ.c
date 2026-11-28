/*
 * XREFs of ?Release@CViewSlider@@QEAAKXZ @ 0x180388AAC
 * Callers:
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x180387E18 (--$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803893D4 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18038B4B0 (-s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_GCViewSlider@@UEAAPEAXI@Z @ 0x180387FD0 (--_GCViewSlider@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CViewSlider::Release(CViewSlider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CViewSlider::`scalar deleting destructor'(this, 1);
  return v1;
}
