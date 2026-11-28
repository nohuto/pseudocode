/*
 * XREFs of sub_1800B4BC0 @ 0x1800B4BC0
 * Callers:
 *     sub_1802EDD20 @ 0x1802EDD20 (sub_1802EDD20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B4BC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  *a3 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 8);
  if ( v3 )
    return (**v3)(v3);
  else
    return 2147500037LL;
}
