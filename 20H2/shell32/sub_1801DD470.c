/*
 * XREFs of sub_1801DD470 @ 0x1801DD470
 * Callers:
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 *     sub_180063F68 @ 0x180063F68 (sub_180063F68.c)
 *     sub_1800A93EC @ 0x1800A93EC (sub_1800A93EC.c)
 *     sub_1802EE010 @ 0x1802EE010 (sub_1802EE010.c)
 *     sub_18038EC30 @ 0x18038EC30 (sub_18038EC30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801DD470(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 112);
  v7 = a2;
  v8 = a3;
  v6 = a4;
  if ( !v4 )
    __fastfail(7u);
  return (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v7, &v8, &v6);
}
