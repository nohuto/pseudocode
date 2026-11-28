/*
 * XREFs of sub_18028E590 @ 0x18028E590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18028E590(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdx

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(unsigned int *)(a1 + 24);
  if ( v5 < *(_QWORD *)(v4 + 40) )
    return sub_180291364(v4, v5, a2);
  else
    return 2147650721LL;
}
