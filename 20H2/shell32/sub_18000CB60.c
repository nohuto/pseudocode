/*
 * XREFs of sub_18000CB60 @ 0x18000CB60
 * Callers:
 *     sub_18000C1F0 @ 0x18000C1F0 (sub_18000C1F0.c)
 *     sub_18000C410 @ 0x18000C410 (sub_18000C410.c)
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     sub_1802CFF70 @ 0x1802CFF70 (sub_1802CFF70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000CB60(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ecx
  int v4; // eax

  v1 = *(_QWORD *)(a1 + 184);
  if ( !v1 )
    return 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  v2 = 1;
  if ( v4 != 1 )
    return 0;
  return v2;
}
