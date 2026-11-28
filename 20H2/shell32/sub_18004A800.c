/*
 * XREFs of sub_18004A800 @ 0x18004A800
 * Callers:
 *     sub_18001F5E8 @ 0x18001F5E8 (sub_18001F5E8.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_1800B5E00 @ 0x1800B5E00 (sub_1800B5E00.c)
 *     sub_18027E2F0 @ 0x18027E2F0 (sub_18027E2F0.c)
 *     sub_18027E3C0 @ 0x18027E3C0 (sub_18027E3C0.c)
 * Callees:
 *     sub_180017FC4 @ 0x180017FC4 (sub_180017FC4.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C08BC @ 0x1800C08BC (sub_1800C08BC.c)
 */

int *__fastcall sub_18004A800(__int64 a1)
{
  int *result; // rax
  __int64 i; // rdi

  *(_QWORD *)a1 = &off_18058B820;
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  result = *(int **)(a1 + 56);
  if ( result )
  {
    for ( i = *result; ; sub_1800C08BC(*(LPVOID *)(*((_QWORD *)result + 1) + 8 * i)) )
    {
      result = *(int **)(a1 + 56);
      if ( !i )
        break;
      --i;
    }
    if ( result )
    {
      sub_1800A7830(*(LPVOID *)(a1 + 56));
      *(_QWORD *)(a1 + 56) = 0LL;
      sub_1800B0EB0(0LL);
      *(_QWORD *)(a1 + 56) = 0LL;
      return 0LL;
    }
  }
  return result;
}
