/*
 * XREFs of ?get_IsApplicable@CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x18015A2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition *this,
        bool *a2)
{
  *a2 = (GetSystemMetrics(94) & 0xC) != 0;
  return 0LL;
}
