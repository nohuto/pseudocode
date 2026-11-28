/*
 * XREFs of sub_1800ABA30 @ 0x1800ABA30
 * Callers:
 *     sub_1800AB570 @ 0x1800AB570 (sub_1800AB570.c)
 *     sub_180532FE0 @ 0x180532FE0 (sub_180532FE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800ABA30(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)(a1 + 8);
  if ( a2 != *(IUnknown **)(a1 + 8) )
  {
    IUnknown_Set((IUnknown **)(a1 + 8), a2);
    IUnknown_GetWindow(*v2, (HWND *)(a1 + 80));
  }
  return 0LL;
}
