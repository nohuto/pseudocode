/*
 * XREFs of sub_1802EE99C @ 0x1802EE99C
 * Callers:
 *     sub_1802EECF0 @ 0x1802EECF0 (sub_1802EECF0.c)
 * Callees:
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 */

__int64 __fastcall sub_1802EE99C(__int64 a1)
{
  *(_DWORD *)(a1 + 196) = 1000;
  *(_QWORD *)a1 = &off_1805B9120;
  *(_DWORD *)(a1 + 352) = 1;
  *(_QWORD *)(a1 + 16) = off_1805B8E60;
  *(_QWORD *)(a1 + 24) = off_1805B1D38;
  *(_QWORD *)(a1 + 32) = off_1805B1D00;
  *(_QWORD *)(a1 + 56) = off_1805B8F80;
  *(_QWORD *)(a1 + 64) = off_1805B8FB0;
  *(_QWORD *)(a1 + 72) = off_1805B9068;
  PropVariantClear((PROPVARIANT *)(a1 + 328));
  sub_1800C67B8((HWND *)(a1 + 120));
  return sub_18002C780(a1);
}
