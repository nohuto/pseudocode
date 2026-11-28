/*
 * XREFs of sub_1802F7764 @ 0x1802F7764
 * Callers:
 *     sub_1802F7970 @ 0x1802F7970 (sub_1802F7970.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_18026EE68 @ 0x18026EE68 (sub_18026EE68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F7764(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805B9790;
  *(_QWORD *)(a1 + 16) = off_1805B97C0;
  *(_QWORD *)(a1 + 32) = off_1805B97E8;
  *(_QWORD *)(a1 + 40) = off_1805B9818;
  *(_QWORD *)(a1 + 48) = off_1805B98B8;
  *(_QWORD *)(a1 + 56) = off_1805B98F0;
  *(_QWORD *)(a1 + 64) = off_1805B9910;
  *(_QWORD *)(a1 + 72) = off_1805B96F0;
  *(_QWORD *)(a1 + 80) = off_1805B9728;
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  CoTaskMemFree(*(LPVOID *)(a1 + 2856));
  sub_1800444F8((__int64 *)(a1 + 640));
  sub_1800444F8((__int64 *)(a1 + 720));
  sub_1800444F8((__int64 *)(a1 + 2864));
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1802F7480, 0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 2816));
  CoTaskMemFree(*(LPVOID *)(a1 + 2824));
  CoTaskMemFree(*(LPVOID *)(a1 + 648));
  CoTaskMemFree(*(LPVOID *)(a1 + 656));
  CoTaskMemFree(*(LPVOID *)(a1 + 664));
  CoTaskMemFree(*(LPVOID *)(a1 + 672));
  v3 = *(void **)(a1 + 96);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  sub_18026EE68((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}
