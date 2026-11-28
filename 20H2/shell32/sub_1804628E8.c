/*
 * XREFs of sub_1804628E8 @ 0x1804628E8
 * Callers:
 *     sub_1802FC2D8 @ 0x1802FC2D8 (sub_1802FC2D8.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

void __fastcall sub_1804628E8(__int64 *a1, int a2, IUnknown *a3)
{
  __int64 v4; // rax
  IUnknown **v5; // rbx

  v4 = sub_1800A0920(*a1, a2);
  if ( v4 )
  {
    v5 = (IUnknown **)(v4 + 176);
    IUnknown_SetSite(*(IUnknown **)(v4 + 176), 0LL);
    IUnknown_Set(v5, a3);
  }
}
