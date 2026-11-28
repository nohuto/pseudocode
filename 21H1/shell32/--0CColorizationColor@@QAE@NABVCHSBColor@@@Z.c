/*
 * XREFs of ??0CColorizationColor@@QAE@NABVCHSBColor@@@Z @ 0x69D0285E
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AAEXXZ @ 0x69C8DDD9 (-_ConstrainHSB@CAutoColorization@@AAEXXZ.c)
 * Callees:
 *     ?ConvertHSBtoRGB@CColorizationColor@@CG?BVCRGBColor@@ABVCHSBColor@@@Z @ 0x69D0288B (-ConvertHSBtoRGB@CColorizationColor@@CG-BVCRGBColor@@ABVCHSBColor@@@Z.c)
 *     ?SetColor@CColorizationColor@@AAEXNABVCRGBColor@@@Z @ 0x69D02B7A (-SetColor@CColorizationColor@@AAEXNABVCRGBColor@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
CColorizationColor *__thiscall CColorizationColor::CColorizationColor(
        CColorizationColor *this,
        double a2,
        const struct CHSBColor *a3)
{
  _BYTE v5[12]; // [esp-4h] [ebp-30h]
  _BYTE v6[28]; // [esp+10h] [ebp-1Ch] BYREF

  *(double *)&v5[4] = *(double *)((char *)&a2 + 4);
  *(_DWORD *)v5 = CColorizationColor::ConvertHSBtoRGB(v6, LODWORD(a2));
  CColorizationColor::SetColor(this, *(double *)v5, a3);
  return this;
}
