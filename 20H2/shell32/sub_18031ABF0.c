/*
 * XREFs of sub_18031ABF0 @ 0x18031ABF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031ABF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 64);
  if ( v3 )
    return (**v3)(v3);
  *a3 = 0LL;
  return 2147500037LL;
}
