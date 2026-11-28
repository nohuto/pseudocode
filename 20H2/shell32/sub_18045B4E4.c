/*
 * XREFs of sub_18045B4E4 @ 0x18045B4E4
 * Callers:
 *     sub_18045B6F0 @ 0x18045B6F0 (sub_18045B6F0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18045DE20 @ 0x18045DE20 (sub_18045DE20.c)
 */

int __fastcall sub_18045B4E4(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &off_1805C8808;
  *(_QWORD *)(a1 + 8) = off_1805C8890;
  *(_QWORD *)(a1 + 16) = off_1805C8740;
  *(_QWORD *)(a1 + 24) = off_1805C8760;
  *(_QWORD *)(a1 + 32) = off_1805C8700;
  *(_QWORD *)(a1 + 80) = off_1805C8720;
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_1800444F8((__int64 *)(a1 + 120));
  sub_1800444F8((__int64 *)(a1 + 136));
  sub_1800444F8((__int64 *)(a1 + 152));
  sub_1800444F8((__int64 *)(a1 + 160));
  v2 = *(void **)(a1 + 128);
  if ( v2 )
    sub_18045DE20(v2);
  sub_18001DEC0((__int64 *)(a1 + 112));
  return sub_18003FE70(a1);
}
