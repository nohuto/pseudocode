/*
 * XREFs of sub_18022F5E0 @ 0x18022F5E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022F5E0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, _QWORD *, _QWORD *, __int64); // rcx

  *a3 = 0LL;
  v3 = -2147221019;
  v4 = *a2 - 270LL;
  if ( *a2 == 270LL )
    v4 = a2[1] - 0x46000000000000C0LL;
  if ( v4 )
    v5 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *, __int64))(a1 + 88);
  else
    v5 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *, __int64))(a1 + 80);
  if ( v5 )
    return (unsigned int)(**v5)(v5, a2, a3, 2147746277LL);
  return v3;
}
