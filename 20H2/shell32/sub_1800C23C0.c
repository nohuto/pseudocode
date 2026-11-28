/*
 * XREFs of sub_1800C23C0 @ 0x1800C23C0
 * Callers:
 *     sub_18005F7B0 @ 0x18005F7B0 (sub_18005F7B0.c)
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C23C0(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rdi

  v2 = (IUnknown **)(a1 + 952);
  IUnknown_SetOwner(*(_QWORD *)(a1 + 952), 0LL);
  IUnknown_SetSite(*v2, 0LL);
  IUnknown_Set(v2, a2);
  IUnknown_SetOwner(*v2, a1 - 24);
  IUnknown_SetSite(*v2, *(IUnknown **)(a1 + 528));
  return 0LL;
}
