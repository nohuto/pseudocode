/*
 * XREFs of sub_180069EE0 @ 0x180069EE0
 * Callers:
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_18056CE34 @ 0x18056CE34 (sub_18056CE34.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_180069EE0(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_180069C30(32, 3);
  *a1 = v2;
  return v2 != 0LL;
}
