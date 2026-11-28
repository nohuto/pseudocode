/*
 * XREFs of sub_180546340 @ 0x180546340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180546340(__int64 a1, _QWORD *a2, __int128 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // xmm1_8
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  *a2 = 0LL;
  if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) != 1 )
    return 2147614723LL;
  v3 = *(__int64 **)(a1 + 40);
  if ( !v3 )
    return 2147614723LL;
  v4 = *v3;
  v5 = *((_QWORD *)a3 + 2);
  v7 = *a3;
  v8 = v5;
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD *, __int128 *))(v4 + 128))(v3, a2, &v7);
}
