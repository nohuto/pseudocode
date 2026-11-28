/*
 * XREFs of sub_18056B4F4 @ 0x18056B4F4
 * Callers:
 *     sub_180026294 @ 0x180026294 (sub_180026294.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_18056B4F4(_QWORD *a1, __int64 *a2)
{
  sub_18001D3AC(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &iid, a2);
}
