/*
 * XREFs of sub_1801EDEE0 @ 0x1801EDEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E7840 @ 0x1801E7840 (sub_1801E7840.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 *     sub_1801F7B50 @ 0x1801F7B50 (sub_1801F7B50.c)
 */

__int64 __fastcall sub_1801EDEE0(__int64 a1, int a2, const PROPERTYKEY *a3)
{
  IUnknown *v3; // rdi

  v3 = (IUnknown *)(a1 - 328);
  if ( a2 )
  {
    GetFocus();
    sub_1801F7B50(v3);
  }
  else
  {
    sub_1801E7840((__int64)v3, a3);
    sub_1801F7898(v3, a3);
  }
  return 0LL;
}
