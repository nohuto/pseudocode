/*
 * XREFs of _IsNonwritableInCurrentImage @ 0x140036060
 * Callers:
 *     __mainCRTStartup @ 0x1400357B8 (__mainCRTStartup.c)
 * Callees:
 *     _FindPESection @ 0x140036010 (_FindPESection.c)
 *     _ValidateImageBase @ 0x1400360C0 (_ValidateImageBase.c)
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
