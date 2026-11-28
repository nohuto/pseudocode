/*
 * XREFs of SafeMultToUShort @ 0x18004B604
 * Callers:
 *     VerLanguageNameA @ 0x18004B520 (VerLanguageNameA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeMultToUShort(unsigned int a1, __int64 a2, __int16 *a3)
{
  unsigned __int64 v3; // rax
  __int16 v4; // cx

  v3 = 2LL * a1;
  if ( v3 > 0xFFFFFFFF )
    return 2147942934LL;
  if ( (unsigned int)v3 > 0xFFFF )
    v4 = -1;
  else
    v4 = 2 * a1;
  *a3 = v4;
  return (unsigned int)v3 > 0xFFFF ? 0x80070216 : 0;
}
