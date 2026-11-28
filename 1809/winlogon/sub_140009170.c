/*
 * XREFs of sub_140009170 @ 0x140009170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400091C8 @ 0x1400091C8 (sub_1400091C8.c)
 */

__int64 __fastcall sub_140009170(int a1)
{
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v2; // rcx

  result = 0x80000000LL;
  if ( a1 < 0 )
  {
    if ( !byte_1400AAA90 )
      return result;
    v2 = &stru_1400AAB38;
    return sub_1400091C8(v2, &stru_1400AAAB0);
  }
  if ( byte_1400AAA90 )
  {
    v2 = (_RTL_CRITICAL_SECTION *)&unk_1400AAAF0;
    return sub_1400091C8(v2, &stru_1400AAAB0);
  }
  return result;
}
