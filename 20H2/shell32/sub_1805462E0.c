/*
 * XREFs of sub_1805462E0 @ 0x1805462E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805462E0(__int64 a1, __int128 *a2, _QWORD *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) != 1 )
    return 2147614723LL;
  v3 = *(__int64 **)(a1 + 40);
  if ( !v3 )
    return 2147614723LL;
  v4 = *v3;
  v5 = *((_QWORD *)a2 + 2);
  v7 = *a2;
  v8 = v5;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v4 + 120))(v3, &v7);
}
