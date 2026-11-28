/*
 * XREFs of sub_1801CAC04 @ 0x1801CAC04
 * Callers:
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     sub_180296934 @ 0x180296934 (sub_180296934.c)
 *     sub_1802B7FD0 @ 0x1802B7FD0 (sub_1802B7FD0.c)
 *     sub_1802F41F4 @ 0x1802F41F4 (sub_1802F41F4.c)
 *     sub_180445B9C @ 0x180445B9C (sub_180445B9C.c)
 *     sub_18055B7DC @ 0x18055B7DC (sub_18055B7DC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801CAC04(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx

  *a3 = 0LL;
  v3 = *a1;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  else
    return 0LL;
}
