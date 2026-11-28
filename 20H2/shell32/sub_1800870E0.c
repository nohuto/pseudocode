/*
 * XREFs of sub_1800870E0 @ 0x1800870E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180087148 @ 0x180087148 (sub_180087148.c)
 */

__int64 __fastcall sub_1800870E0(__int64 a1, IUnknown *a2)
{
  __int64 v2; // rbx
  IUnknown **v3; // rdi

  v2 = a1 - 208;
  v3 = (IUnknown **)(a1 + 8);
  if ( a2 )
  {
    IUnknown_Set((IUnknown **)(a1 + 8), a2);
    sub_180087148(v2, 1LL);
  }
  else
  {
    sub_180087148(a1 - 208, 0LL);
    IUnknown_Set(v3, 0LL);
  }
  return 0LL;
}
