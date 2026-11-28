/*
 * XREFs of sub_180562EA0 @ 0x180562EA0
 * Callers:
 *     sub_180562ED0 @ 0x180562ED0 (sub_180562ED0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180562EA0(_QWORD *a1)
{
  std::exception *v1; // rcx

  *a1 = off_1805D2840;
  a1[1] = off_1805D2860;
  v1 = (std::exception *)(a1 + 2);
  *(_QWORD *)v1 = off_1805D2880;
  std::exception::~exception(v1);
}
