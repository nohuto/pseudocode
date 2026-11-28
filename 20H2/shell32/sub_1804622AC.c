/*
 * XREFs of sub_1804622AC @ 0x1804622AC
 * Callers:
 *     unknown_libname_56 @ 0x18013C0DA (unknown_libname_56.c)
 * Callees:
 *     sub_1800ADC20 @ 0x1800ADC20 (sub_1800ADC20.c)
 */

__int64 __fastcall sub_1804622AC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_1800ADC20(*(__int64 **)a1);
  }
  return result;
}
