/*
 * XREFs of sub_18006F450 @ 0x18006F450
 * Callers:
 *     sub_18006F32C @ 0x18006F32C (sub_18006F32C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006F450(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 192);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  else
    return 2147500037LL;
}
