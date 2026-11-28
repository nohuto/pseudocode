/*
 * XREFs of sub_18000480C @ 0x18000480C
 * Callers:
 *     sub_18000461C @ 0x18000461C (sub_18000461C.c)
 *     sub_1800046C8 @ 0x1800046C8 (sub_1800046C8.c)
 *     sub_18000487C @ 0x18000487C (sub_18000487C.c)
 * Callees:
 *     sub_1805125E8 @ 0x1805125E8 (sub_1805125E8.c)
 */

int __fastcall sub_18000480C(HMENU a1, UINT item, int a3, int a4, _QWORD *a5)
{
  int result; // eax

  if ( a5 )
    *a5 = 0LL;
  if ( a3 )
  {
    result = EnableMenuItem(a1, item, 0);
    if ( a5 )
      return sub_1805125E8(a1, item);
  }
  else if ( a4 )
  {
    return DeleteMenu(a1, item, 0);
  }
  else
  {
    return EnableMenuItem(a1, item, 1u);
  }
  return result;
}
