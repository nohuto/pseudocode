/*
 * XREFs of sub_1803AB868 @ 0x1803AB868
 * Callers:
 *     sub_1803AB900 @ 0x1803AB900 (sub_1803AB900.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1803ABEA4 @ 0x1803ABEA4 (sub_1803ABEA4.c)
 */

BOOL __fastcall sub_1803AB868(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx

  *(_QWORD *)a1 = &off_1805BFC58;
  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803AB940, 0LL);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  sub_1803ABEA4(a1);
  result = DestroyWindow(*(HWND *)(a1 + 32));
  v4 = *(void **)(a1 + 16);
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 16) = 0LL;
    result = sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
