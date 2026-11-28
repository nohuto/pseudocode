/*
 * XREFs of sub_18001B7B0 @ 0x18001B7B0
 * Callers:
 *     sub_180226580 @ 0x180226580 (sub_180226580.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001B7B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  *a3 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 24);
  if ( v3 )
    return (**v3)(v3);
  else
    return 2147500034LL;
}
