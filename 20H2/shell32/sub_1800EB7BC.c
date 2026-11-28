/*
 * XREFs of sub_1800EB7BC @ 0x1800EB7BC
 * Callers:
 *     sub_1800EB448 @ 0x1800EB448 (sub_1800EB448.c)
 *     sub_18033DB58 @ 0x18033DB58 (sub_18033DB58.c)
 *     sub_180510640 @ 0x180510640 (sub_180510640.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_1800EB844 @ 0x1800EB844 (sub_1800EB844.c)
 *     sub_1800EB88C @ 0x1800EB88C (sub_1800EB88C.c)
 */

signed int __fastcall sub_1800EB7BC(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  signed int result; // eax

  sub_1800EB88C(a1);
  result = 1;
  if ( a2 && *a2 && a3 )
  {
    if ( a3 == -1 )
    {
      a3 = lstrlenW(a2);
      if ( a3 )
      {
LABEL_6:
        result = sub_1800EB844(a1, a3 + 1);
        if ( result >= 0 )
          return sub_180062464(*(_WORD **)(a1 + 136), *(unsigned int *)(a1 + 144), (__int64)a2, a3);
        return result;
      }
      result = sub_180036360();
    }
    if ( !a3 )
      return result;
    goto LABEL_6;
  }
  return result;
}
