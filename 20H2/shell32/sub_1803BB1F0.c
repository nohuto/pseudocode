/*
 * XREFs of sub_1803BB1F0 @ 0x1803BB1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803BB1F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rcx

  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 )
    return sub_1803BAF4C(v7, a2, a3, a4, a5, a6, a7);
  else
    return 2147500037LL;
}
