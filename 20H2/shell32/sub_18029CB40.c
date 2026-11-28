/*
 * XREFs of sub_18029CB40 @ 0x18029CB40
 * Callers:
 *     sub_18029CDD0 @ 0x18029CDD0 (sub_18029CDD0.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

void __fastcall sub_18029CB40(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = &off_1805B6FC0;
  sub_180045DDC(*(_QWORD *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v3 = *(void **)(a1 + 88);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  sub_1800E2310((__int64 *)(a1 + 56));
}
