/*
 * XREFs of ?get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017BE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        unsigned __int8 *a2)
{
  return SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(this, a2);
}
