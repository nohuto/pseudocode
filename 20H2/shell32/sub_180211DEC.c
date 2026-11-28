/*
 * XREFs of sub_180211DEC @ 0x180211DEC
 * Callers:
 *     sub_1802192F8 @ 0x1802192F8 (sub_1802192F8.c)
 * Callees:
 *     SHELL32_76 @ 0x1801B7120 (SHELL32_76.c)
 */

__int64 __fastcall sub_180211DEC(__int64 a1, void *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  memset((char *)v7 + 4, 0, 28);
  v4 = -2147024882;
  LODWORD(v7[0]) = 32;
  if ( (unsigned int)SHELL32_76(a2, (__int64)v7) )
  {
    v5 = v7[2];
    v4 = 0;
    *(_QWORD *)(a1 + 16) = v7[2];
    *(_QWORD *)(a1 + 24) = v5;
  }
  return v4;
}
