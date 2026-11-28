/*
 * XREFs of sub_180537960 @ 0x180537960
 * Callers:
 *     sub_18013A180 @ 0x18013A180 (sub_18013A180.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180537960(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 72LL))(v1);
  else
    return 2147500037LL;
}
