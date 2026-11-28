/*
 * XREFs of sub_180103DFC @ 0x180103DFC
 * Callers:
 *     sub_1800D17F8 @ 0x1800D17F8 (sub_1800D17F8.c)
 *     sub_1800F30E8 @ 0x1800F30E8 (sub_1800F30E8.c)
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 *     sub_18035EF34 @ 0x18035EF34 (sub_18035EF34.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_180103E78 @ 0x180103E78 (sub_180103E78.c)
 *     sub_180103EB0 @ 0x180103EB0 (sub_180103EB0.c)
 */

__int64 __fastcall sub_180103DFC(__int64 a1, int a2)
{
  __int64 v2; // rax
  void *v3; // rdi
  DirectUI::Element *v4; // rbx
  IUnknown *v5; // rax

  v2 = sub_1800A6310(*(_QWORD *)(a1 + 240), a2);
  v3 = (void *)v2;
  if ( v2 )
  {
    v4 = *(DirectUI::Element **)(v2 + 24);
    if ( v4 )
    {
      v5 = (IUnknown *)sub_180103EB0(*(_QWORD *)(v2 + 24));
      if ( v5 )
        IUnknown_SetSite(v5, 0LL);
      DirectUI::Element::Destroy(v4, 0);
    }
    sub_180103E78(v3);
  }
  return 0LL;
}
