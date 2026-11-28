/*
 * XREFs of sub_18035D890 @ 0x18035D890
 * Callers:
 *     sub_18035D160 @ 0x18035D160 (sub_18035D160.c)
 *     sub_18039E8A0 @ 0x18039E8A0 (sub_18039E8A0.c)
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035D890(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 104);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v4) >= 0 )
    return v4;
  return v2;
}
