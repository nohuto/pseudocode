/*
 * XREFs of sub_1803BF8B0 @ 0x1803BF8B0
 * Callers:
 *     sub_1803BFE60 @ 0x1803BFE60 (sub_1803BFE60.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

void __fastcall sub_1803BF8B0(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  HWND v4; // rcx

  *(_QWORD *)a1 = &off_1805C0928;
  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1803BFAC0, 1LL);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v3 = *(void **)(a1 + 80);
  if ( v3 )
  {
    sub_1800A75B0(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_1803BFBE0, 0LL);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v4 = *(HWND *)(a1 + 24);
  if ( v4 )
    DestroyWindow(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
}
