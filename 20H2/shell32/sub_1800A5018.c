/*
 * XREFs of sub_1800A5018 @ 0x1800A5018
 * Callers:
 *     sub_18013EF10 @ 0x18013EF10 (sub_18013EF10.c)
 *     sub_18043BCC0 @ 0x18043BCC0 (sub_18043BCC0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800A5018(__int64 a1)
{
  void *v2; // rcx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = &off_180599D40;
  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    sub_1800A7830(v2);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( InitOnceBeginInitialize((LPINIT_ONCE)(a1 + 56), 1u, &fPending, 0LL) )
    DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  *(_BYTE *)(a1 + 64) = 1;
  *(_DWORD *)(a1 + 12) = -1073741823;
}
