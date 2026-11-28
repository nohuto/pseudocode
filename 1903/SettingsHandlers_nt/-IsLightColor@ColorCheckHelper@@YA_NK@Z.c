/*
 * XREFs of ?IsLightColor@ColorCheckHelper@@YA_NK@Z @ 0x180158A80
 * Callers:
 *     ?get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015AB50 (-get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ColorCheckHelper::IsLightColor(ColorCheckHelper *this)
{
  return BYTE2(this) + 5 * ((unsigned __int16)this >> 8) + 2 * (unsigned int)(unsigned __int8)this > 0x400;
}
