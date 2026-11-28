/*
 * XREFs of sub_180519E50 @ 0x180519E50
 * Callers:
 *     sub_18051A97C @ 0x18051A97C (sub_18051A97C.c)
 * Callees:
 *     sub_1800B420C @ 0x1800B420C (sub_1800B420C.c)
 */

const ITEMIDLIST *__fastcall sub_180519E50(unsigned __int16 *a1)
{
  const ITEMIDLIST *result; // rax
  unsigned __int16 *v2; // rdx

  result = 0LL;
  if ( !a1 || *a1 < 0x15u || (v2 = a1, *((_BYTE *)a1 + 2) != 30) )
    v2 = 0LL;
  if ( v2 )
  {
    if ( v2 == (unsigned __int16 *)-20LL )
      return &pidl;
    else
      return (const ITEMIDLIST *)((unsigned __int64)(v2 + 10) & -(__int64)((unsigned int)sub_1800B420C(
                                                                                           v2 + 10,
                                                                                           (unsigned int)*a1 - 20) != 0));
  }
  return result;
}
