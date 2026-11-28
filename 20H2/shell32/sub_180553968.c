/*
 * XREFs of sub_180553968 @ 0x180553968
 * Callers:
 *     sub_180553A80 @ 0x180553A80 (sub_180553A80.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_180438B3C @ 0x180438B3C (sub_180438B3C.c)
 */

int __fastcall sub_180553968(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805D1960;
  *(_QWORD *)(a1 + 8) = off_1805B5F68;
  *(_QWORD *)(a1 + 16) = off_1805B5EA0;
  *(_QWORD *)(a1 + 24) = off_1805B5EC0;
  *(_QWORD *)(a1 + 32) = off_1805B5E80;
  sub_180438B3C(*(volatile signed __int32 **)(a1 + 72));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v2 = *(void **)(a1 + 80);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18053D6A0, 1LL);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  sub_18001DEC0((__int64 *)(a1 + 96));
  v3 = *(void **)(a1 + 80);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 80) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  return sub_18003FE70(a1);
}
