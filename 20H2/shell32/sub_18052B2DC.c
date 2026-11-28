/*
 * XREFs of sub_18052B2DC @ 0x18052B2DC
 * Callers:
 *     sub_18052B3A0 @ 0x18052B3A0 (sub_18052B3A0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_18052E8F0 @ 0x18052E8F0 (sub_18052E8F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18052B2DC(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805CFAA0;
  *(_QWORD *)(a1 + 8) = off_1805CFB50;
  *(_QWORD *)(a1 + 16) = off_1805CFB20;
  *(_QWORD *)(a1 + 32) = off_1805CFA80;
  *(_QWORD *)(a1 + 40) = off_1805CFA70;
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  sub_180071A98((__int64 *)(a1 + 112));
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    sub_18052E8F0(v3);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_QWORD *)(a1 + 40) = &off_1805A1DC8;
  sub_180071A98((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 16) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 24));
}
