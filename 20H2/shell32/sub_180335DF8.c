/*
 * XREFs of sub_180335DF8 @ 0x180335DF8
 * Callers:
 *     sub_180330D68 @ 0x180330D68 (sub_180330D68.c)
 *     sub_180332F00 @ 0x180332F00 (sub_180332F00.c)
 *     sub_1803340C8 @ 0x1803340C8 (sub_1803340C8.c)
 *     sub_180334C64 @ 0x180334C64 (sub_180334C64.c)
 * Callees:
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 */

__int64 __fastcall sub_180335DF8(__int64 a1)
{
  LPWSTR *v1; // r14
  unsigned int v3; // edi
  __int64 v4; // rcx
  int v5; // esi

  v1 = (LPWSTR *)(a1 + 584);
  CoTaskMemFree(*(LPVOID *)(a1 + 584));
  sub_180331AD4(a1, a1 + 592);
  v3 = GetWindowTextLengthW(*(HWND *)(a1 + 352)) + 1;
  v5 = sub_1800A6EE0(v4, 1u, v3, v1);
  if ( v5 >= 0 )
    GetWindowTextW(*(HWND *)(a1 + 352), *v1, v3);
  return (unsigned int)v5;
}
