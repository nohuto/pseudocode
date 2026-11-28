/*
 * XREFs of sub_1800D8414 @ 0x1800D8414
 * Callers:
 *     sub_180075B00 @ 0x180075B00 (sub_180075B00.c)
 *     sub_1800D7894 @ 0x1800D7894 (sub_1800D7894.c)
 * Callees:
 *     sub_18010D27C @ 0x18010D27C (sub_18010D27C.c)
 */

void __fastcall sub_1800D8414(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)(a1 + 480);
  if ( *(_QWORD *)(a1 + 480) )
    sub_18010D27C(a1);
  IUnknown_Set(v2, a2);
}
