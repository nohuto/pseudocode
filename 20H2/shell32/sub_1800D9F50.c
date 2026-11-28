/*
 * XREFs of sub_1800D9F50 @ 0x1800D9F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D9FE4 @ 0x1800D9FE4 (sub_1800D9FE4.c)
 *     sub_1800DA070 @ 0x1800DA070 (sub_1800DA070.c)
 */

__int64 __fastcall sub_1800D9F50(__int64 a1, const IID *a2, void **a3)
{
  void *v3; // rcx
  int v6; // ebx
  signed __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = that;
  if ( that )
    return (unsigned int)QISearch(v3, &stru_1805A6628, a2, a3);
  v6 = sub_1800D9FE4(&v8);
  if ( v6 >= 0 && _InterlockedCompareExchange64((volatile signed __int64 *)&that, v8, 0LL) )
    sub_1800DA070(v8);
  v3 = that;
  if ( that )
    return (unsigned int)QISearch(v3, &stru_1805A6628, a2, a3);
  else
    *a3 = 0LL;
  return (unsigned int)v6;
}
