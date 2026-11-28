/*
 * XREFs of sub_1803ADFB0 @ 0x1803ADFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800E9FE4 @ 0x1800E9FE4 (sub_1800E9FE4.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 */

__int64 __fastcall sub_1803ADFB0(__int64 a1)
{
  void *v2; // rcx
  HWND v3; // rcx

  sub_1800E9FE4(a1 - 16);
  v2 = *(void **)(a1 + 1184);
  *(_DWORD *)(a1 + 1104) = 0;
  if ( v2 )
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180103850, 0LL);
  *(_QWORD *)(a1 + 1184) = 0LL;
  v3 = *(HWND *)(a1 + 1264);
  if ( v3 && IsWindowVisible(v3) )
    sub_1800ED350(a1 - 16, 0, 1);
  return 0LL;
}
