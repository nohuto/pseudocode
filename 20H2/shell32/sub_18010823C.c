/*
 * XREFs of sub_18010823C @ 0x18010823C
 * Callers:
 *     sub_1801024D8 @ 0x1801024D8 (sub_1801024D8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18010823C(LPCWSTR *a1, const WCHAR **a2)
{
  const WCHAR *v2; // rdx

  v2 = *a2;
  if ( *a1 == v2 )
    return 0;
  else
    return StrCmpICW(*a1, v2);
}
