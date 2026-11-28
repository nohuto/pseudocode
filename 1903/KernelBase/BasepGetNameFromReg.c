/*
 * XREFs of BasepGetNameFromReg @ 0x180065F20
 * Callers:
 *     GetComputerNameExW @ 0x180065A00 (GetComputerNameExW.c)
 *     BaseCreateVolatileNameInReg @ 0x180090BE4 (BaseCreateVolatileNameInReg.c)
 *     BasepGetNameNonVolatileFromReg @ 0x18010238C (BasepGetNameNonVolatileFromReg.c)
 * Callees:
 *     BasepGetValueFromReg @ 0x180065F7C (BasepGetValueFromReg.c)
 */

__int64 __fastcall BasepGetNameFromReg(const WCHAR *a1, const WCHAR *a2, void *a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v7; // edx
  __int64 v8; // rdx
  unsigned int v9; // [rsp+48h] [rbp+20h]

  v9 = 2 * *a4;
  result = BasepGetValueFromReg(a1, a2, a3);
  v7 = v9 >> 1;
  *a4 = v9 >> 1;
  if ( (int)result >= 0 )
  {
    if ( !v7 )
      return 3221225701LL;
    v8 = v7 - 1;
    if ( *((_WORD *)a3 + v8) )
      return 3221225701LL;
    else
      *a4 = v8;
  }
  return result;
}
