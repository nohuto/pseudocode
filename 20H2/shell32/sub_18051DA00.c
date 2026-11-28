/*
 * XREFs of sub_18051DA00 @ 0x18051DA00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051DA00(__int64 a1, __int128 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // xmm1_8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v2 = *(__int64 **)(a1 + 8);
  if ( !v2 )
    return 2147549183LL;
  v3 = *v2;
  v4 = *((_QWORD *)a2 + 2);
  v6 = *a2;
  v7 = v4;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v3 + 160))(v2, &v6);
}
