/*
 * XREFs of ??0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z @ 0x1804CC714
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x1804458EC (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 * Callees:
 *     ?ConvertHSBtoRGB@CColorizationColor@@CA?BVCRGBColor@@AEBVCHSBColor@@@Z @ 0x1804CC750 (-ConvertHSBtoRGB@CColorizationColor@@CA-BVCRGBColor@@AEBVCHSBColor@@@Z.c)
 *     ?SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z @ 0x1804CCA54 (-SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z.c)
 */

CColorizationColor *__fastcall CColorizationColor::CColorizationColor(
        CColorizationColor *this,
        double a2,
        const struct CHSBColor *a3)
{
  const struct CRGBColor *v4; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF

  v4 = (const struct CRGBColor *)CColorizationColor::ConvertHSBtoRGB(v6, a3);
  CColorizationColor::SetColor(this, a2, v4);
  return this;
}
