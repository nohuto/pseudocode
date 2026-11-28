/*
 * XREFs of sub_1804E3BB4 @ 0x1804E3BB4
 * Callers:
 *     sub_1804E3980 @ 0x1804E3980 (sub_1804E3980.c)
 *     sub_1804E3A30 @ 0x1804E3A30 (sub_1804E3A30.c)
 *     sub_1804E3B60 @ 0x1804E3B60 (sub_1804E3B60.c)
 * Callees:
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E3BB4(__int64 a1, __int64 a2)
{
  int *v2; // rax
  unsigned int v3; // ebx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(int **)(a1 + 16);
  v3 = -1;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= v6 )
      break;
    v8 = *(_QWORD *)(a1 + 16);
    v10 = 0LL;
    if ( (unsigned int)sub_1800BB730(v8, v7, &v10) && v10 == a2 )
      v3 = v7;
    ++v7;
  }
  while ( v3 == -1 );
  return v3;
}
