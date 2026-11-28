/*
 * XREFs of sub_1801BFC50 @ 0x1801BFC50
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_1801BFC50(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v4; // rdx

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v2 >= v4 )
    return 2147650721LL;
  if ( v2 != v4 - 1 )
  {
    memmove(
      (void *)(*(_QWORD *)(a1 + 40) + 8 * v2),
      (const void *)(*(_QWORD *)(a1 + 40) + 8 * v2 + 8),
      8 * (v4 - v2) - 8);
    v4 = *(_QWORD *)(a1 + 48);
  }
  *(_QWORD *)(a1 + 48) = v4 - 1;
  return 0LL;
}
