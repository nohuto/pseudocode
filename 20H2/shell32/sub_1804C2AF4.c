/*
 * XREFs of sub_1804C2AF4 @ 0x1804C2AF4
 * Callers:
 *     sub_1804C3090 @ 0x1804C3090 (sub_1804C3090.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 */

__int64 __fastcall sub_1804C2AF4(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = &off_1805CD318;
  *(_QWORD *)(a1 + 24) = off_1805CD348;
  *(_QWORD *)(a1 + 32) = off_1805CD388;
  *(_QWORD *)(a1 + 40) = off_1805CD3A8;
  v2 = *(void **)(a1 + 88);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804CB190, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_1800CEB20((void **)(a1 + 160));
  sub_1800CEB20((void **)(a1 + 152));
  v3 = *(void **)(a1 + 88);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_18001D3AC((__int64 *)(a1 + 16));
}
