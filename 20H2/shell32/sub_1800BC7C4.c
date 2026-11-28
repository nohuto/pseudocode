/*
 * XREFs of sub_1800BC7C4 @ 0x1800BC7C4
 * Callers:
 *     sub_1800304E0 @ 0x1800304E0 (sub_1800304E0.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_18005EAD8 @ 0x18005EAD8 (sub_18005EAD8.c)
 *     sub_18005EF88 @ 0x18005EF88 (sub_18005EF88.c)
 *     sub_18005FF24 @ 0x18005FF24 (sub_18005FF24.c)
 * Callees:
 *     sub_18005EED0 @ 0x18005EED0 (sub_18005EED0.c)
 */

_BOOL8 __fastcall sub_1800BC7C4(__int64 a1, __int64 a2, const WCHAR *a3)
{
  return sub_18005EED0((_QWORD *)(a1 + 128), a2, 0LL, a3, 0LL, 0LL, 0LL) >= 0;
}
