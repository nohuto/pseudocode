/*
 * XREFs of sub_180537800 @ 0x180537800
 * Callers:
 *     sub_18013A160 @ 0x18013A160 (sub_18013A160.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180537800(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(v1);
  else
    return 2147500037LL;
}
