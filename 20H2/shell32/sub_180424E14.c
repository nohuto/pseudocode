/*
 * XREFs of sub_180424E14 @ 0x180424E14
 * Callers:
 *     sub_180425280 @ 0x180425280 (sub_180425280.c)
 *     sub_180425CE0 @ 0x180425CE0 (sub_180425CE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180424E14(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  *a3 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 320);
  if ( v3 )
    return (**v3)(v3);
  else
    return 2147500037LL;
}
