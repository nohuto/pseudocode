/*
 * XREFs of sub_18001F588 @ 0x18001F588
 * Callers:
 *     sub_180049358 @ 0x180049358 (sub_180049358.c)
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 * Callees:
 *     sub_18001F5E8 @ 0x18001F5E8 (sub_18001F5E8.c)
 */

void __fastcall sub_18001F588(__int64 a1)
{
  __int64 **v1; // r9
  __int64 *v3; // rdx
  __int64 *v4; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rax

  v1 = *(__int64 ***)a1;
  v3 = 0LL;
  v4 = **(__int64 ***)a1;
  if ( v4 )
  {
    v5 = *(__int64 **)(a1 + 8);
    while ( v4 != v5 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
      if ( !v4 )
        return;
    }
    v6 = (__int64 *)*v5;
    if ( v3 )
      *v3 = (__int64)v6;
    else
      *v1 = v6;
    **(_QWORD **)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 8) = v3;
    sub_18001F5E8(v4);
  }
}
