/*
 * XREFs of sub_1805213A0 @ 0x1805213A0
 * Callers:
 *     sub_180507B40 @ 0x180507B40 (sub_180507B40.c)
 * Callees:
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 */

__int64 __fastcall sub_1805213A0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  LPVOID *v4; // r8
  __int64 v5; // rcx
  __int64 *v6; // rcx

  result = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 24) )
        break;
      v4 = (LPVOID *)(*(_QWORD *)(a1 + 32) + 8 * v3);
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v3);
      result = 2147500037LL;
      *v4 = 0LL;
      v6 = (__int64 *)(v5 + 8);
      if ( *v6 )
        result = sub_1800D5178(v6, &iid, v4, 1);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (int)result >= 0 );
  }
  return result;
}
