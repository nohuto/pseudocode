/*
 * XREFs of sub_180224E50 @ 0x180224E50
 * Callers:
 *     sub_180225D32 @ 0x180225D32 (sub_180225D32.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180224E50(OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
