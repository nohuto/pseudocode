/*
 * XREFs of SafeMultToUShort @ 0x180081DF4
 * Callers:
 *     VerLanguageNameA @ 0x180081D10 (VerLanguageNameA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeMultToUShort(unsigned int a1, __int64 a2, __int16 *a3)
{
  unsigned __int64 v3; // rdx
  __int16 v4; // cx
  bool v5; // cf

  v3 = 2LL * a1;
  if ( v3 > 0xFFFFFFFF )
  {
    v5 = 1;
  }
  else
  {
    if ( (unsigned int)v3 > 0xFFFF )
      v4 = -1;
    else
      v4 = 2 * a1;
    v5 = (unsigned int)v3 > 0xFFFF;
    *a3 = v4;
  }
  return v5 ? 0x80070216 : 0;
}
