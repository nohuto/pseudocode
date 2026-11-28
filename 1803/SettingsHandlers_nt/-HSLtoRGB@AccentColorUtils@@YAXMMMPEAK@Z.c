/*
 * XREFs of ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x18025E154
 * Callers:
 *     GetInterpolatedAccentVariants @ 0x18025E01C (GetInterpolatedAccentVariants.c)
 *     HandleGraysBlacksAndWhites @ 0x18025E2DC (HandleGraysBlacksAndWhites.c)
 * Callees:
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z @ 0x18025E1CC (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z.c)
 */

void __fastcall AccentColorUtils::HSLtoRGB(AccentColorUtils *this, float a2, float a3, float a4)
{
  unsigned int *v4; // r8
  float *v5; // [rsp+30h] [rbp-18h] BYREF
  float v6; // [rsp+68h] [rbp+20h] BYREF

  AccentColorUtils::HSLtoRGB(this, a2, a3, a4, (float *)&v5, &v6, v5);
  *v4 = (unsigned __int8)(int)(float)(*((float *)&v5 + 1) * 255.0) | ((unsigned __int8)(int)(float)(*(float *)&v5 * 255.0) << 8) | (((int)(float)(v6 * 255.0) | 0xFFFFFF00) << 16);
}
