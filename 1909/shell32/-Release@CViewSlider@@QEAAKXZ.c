/*
 * XREFs of ?Release@CViewSlider@@QEAAKXZ @ 0x18038835C
 * Callers:
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x1803876C8 (--$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180388C84 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18038AD60 (-s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_GCViewSlider@@UEAAPEAXI@Z @ 0x180387880 (--_GCViewSlider@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CViewSlider::Release(CViewSlider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CViewSlider::`scalar deleting destructor'(this, 1);
  return v1;
}
