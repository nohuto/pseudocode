/*
 * XREFs of ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x18052B3EC
 * Callers:
 *     SHTranslateSIDToName @ 0x18052B9B0 (SHTranslateSIDToName.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x180195538 (StringCopyWorkerW_2.c)
 *     StringValidateDestAndLengthW @ 0x18052B44C (StringValidateDestAndLengthW.c)
 */

int __fastcall StringCbCatW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, size_t a4)
{
  unsigned __int64 v4; // rbx
  int result; // eax
  size_t *v7; // r8
  size_t pcchDestLength; // [rsp+50h] [rbp+18h] BYREF

  pcchDestLength = (size_t)a3;
  v4 = a2 >> 1;
  result = StringValidateDestAndLengthW(a1, a2 >> 1, &pcchDestLength, a4);
  if ( result >= 0 )
    return StringCopyWorkerW_2(&a1[pcchDestLength], v4 - pcchDestLength, v7, L"\\", 0x7FFFFFFEuLL);
  return result;
}
