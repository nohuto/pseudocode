/*
 * XREFs of sub_180546E60 @ 0x180546E60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180546E60(__int64 a1, __int128 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // xmm1_8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) != 1 )
    return 2147614723LL;
  v2 = *(__int64 **)(a1 + 40);
  if ( !v2 )
    return 2147614723LL;
  v3 = *v2;
  v4 = *((_QWORD *)a2 + 2);
  v6 = *a2;
  v7 = v4;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v3 + 208))(v2, &v6);
}
