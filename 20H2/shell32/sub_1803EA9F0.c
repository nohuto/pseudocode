/*
 * XREFs of sub_1803EA9F0 @ 0x1803EA9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_1803EA9F0(__int64 a1, char *a2)
{
  unsigned int v2; // r8d
  _UNKNOWN **v3; // r9
  unsigned int v4; // r10d
  __int64 v5; // rax
  void *v7; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a2 = 0LL;
  v2 = 0;
  v3 = &off_1805D6FD0;
  v4 = -2147467259;
  while ( 1 )
  {
    v5 = *(_QWORD *)(a1 + 20) - *(_QWORD *)*v3;
    if ( !v5 )
      v5 = *(_QWORD *)(a1 + 28) - *((_QWORD *)*v3 + 1);
    if ( !v5 )
      break;
    ++v2;
    v3 += 7;
    if ( v2 >= 0x36 )
      return v4;
  }
  return (unsigned int)sub_180019B04(
                         hInstance,
                         *((unsigned int *)&off_1805D6FD0 + 14 * v2 + 3),
                         v2,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
                         v7,
                         a2);
}
