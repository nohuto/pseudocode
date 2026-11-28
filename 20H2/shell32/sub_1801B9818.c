/*
 * XREFs of sub_1801B9818 @ 0x1801B9818
 * Callers:
 *     <none>
 * Callees:
 *     SysFreeString @ 0x180112F5C (SysFreeString.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 */

void __fastcall sub_1801B9818(BSTR *a1)
{
  _QWORD *v2; // rcx

  v2 = a1 + 2;
  if ( *v2 )
    sub_1801BC22C(v2);
  if ( *a1 )
  {
    SysFreeString(*a1);
    *a1 = 0LL;
  }
}
