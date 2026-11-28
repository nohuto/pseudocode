/*
 * XREFs of _AddMUIStringToCache @ 0x180003DF0
 * Callers:
 *     <none>
 * Callees:
 *     SetRegValue @ 0x180080620 (SetRegValue.c)
 */

__int64 __fastcall AddMUIStringToCache(char *a1, __int64 a2)
{
  __int64 result; // rax

  result = (__int64)(a1 - 1);
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( a2 )
      return SetRegValue(a1);
  }
  return result;
}
