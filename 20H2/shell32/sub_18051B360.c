/*
 * XREFs of sub_18051B360 @ 0x18051B360
 * Callers:
 *     sub_18051B0B0 @ 0x18051B0B0 (sub_18051B0B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18051B360(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax

  v3 = *a2 - *(_QWORD *)(a1 + 12);
  if ( *a2 == *(_QWORD *)(a1 + 12) )
    v3 = a2[1] - *(_QWORD *)(a1 + 20);
  if ( v3 )
  {
    v5 = *a2;
    if ( !*a2 )
      v5 = a2[1] - 0x46000000000000C0LL;
    v4 = 0LL;
    if ( !v5 )
      v4 = a1;
  }
  else
  {
    v4 = a1;
  }
  *a3 = v4;
  if ( v4 )
  {
    ++*(_DWORD *)(a1 + 8);
    return 0LL;
  }
  else
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
}
