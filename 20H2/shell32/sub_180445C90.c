/*
 * XREFs of sub_180445C90 @ 0x180445C90
 * Callers:
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 *     sub_180447308 @ 0x180447308 (sub_180447308.c)
 *     sub_1804474D8 @ 0x1804474D8 (sub_1804474D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180445C90(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  else
    return 0LL;
}
