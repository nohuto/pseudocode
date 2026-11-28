/*
 * XREFs of _IsNonwritableInCurrentImage @ 0x1802371F0
 * Callers:
 *     _CRT_INIT @ 0x1802366AC (_CRT_INIT.c)
 * Callees:
 *     _FindPESection @ 0x1802371A0 (_FindPESection.c)
 *     _ValidateImageBase @ 0x180237250 (_ValidateImageBase.c)
 */

__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(&_ImageBase);
  if ( (_DWORD)result )
  {
    result = FindPESection((__int64)&_ImageBase, a1 - (_QWORD)&_ImageBase);
    if ( result )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}
