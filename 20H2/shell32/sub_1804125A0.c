/*
 * XREFs of sub_1804125A0 @ 0x1804125A0
 * Callers:
 *     sub_18041105C @ 0x18041105C (sub_18041105C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 */

__int64 __fastcall sub_1804125A0(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6[4]; // [rsp+28h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 84) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 92) = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 8);
  IUnknown_Set((IUnknown **)(a1 + 104), *(IUnknown **)(a2 + 16));
  v5 = *(_QWORD *)(a2 + 24);
  v6[0] = 1;
  sub_18001DEC0((__int64 *)(a1 + 64));
  return sub_180028A98((__int64 *)(a1 + 64), (__int64)&stru_1805F5500, &v5, v6);
}
