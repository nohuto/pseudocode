/*
 * XREFs of sub_1802EE784 @ 0x1802EE784
 * Callers:
 *     sub_1802EE82C @ 0x1802EE82C (sub_1802EE82C.c)
 *     sub_1802EEB50 @ 0x1802EEB50 (sub_1802EEB50.c)
 * Callees:
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 */

__int64 __fastcall sub_1802EE784(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)a1 = &off_1805B8908;
  *(_DWORD *)(a1 + 196) = 1000;
  *(_QWORD *)(a1 + 16) = off_1805B8418;
  *(_QWORD *)(a1 + 24) = off_1805B1D38;
  *(_QWORD *)(a1 + 32) = off_1805B1D00;
  *(_QWORD *)(a1 + 56) = off_1805B8538;
  *(_QWORD *)(a1 + 64) = off_1805B8568;
  *(_QWORD *)(a1 + 72) = off_1805B8620;
  *(_DWORD *)(a1 + 336) = 1;
  sub_1800C67B8((HWND *)(a1 + 328));
  v2 = *(void **)(a1 + 344);
  if ( v2 )
    CloseThemeData(v2);
  return sub_18002C780(a1);
}
