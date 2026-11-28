/*
 * XREFs of sub_1800E2E44 @ 0x1800E2E44
 * Callers:
 *     sub_1800E19C0 @ 0x1800E19C0 (sub_1800E19C0.c)
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 *     sub_1801056F8 @ 0x1801056F8 (sub_1801056F8.c)
 *     sub_1802B2EE0 @ 0x1802B2EE0 (sub_1802B2EE0.c)
 *     sub_1802B34E0 @ 0x1802B34E0 (sub_1802B34E0.c)
 *     sub_1802CE2F8 @ 0x1802CE2F8 (sub_1802CE2F8.c)
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 *     sub_1802F83A0 @ 0x1802F83A0 (sub_1802F83A0.c)
 *     sub_1802F8BF0 @ 0x1802F8BF0 (sub_1802F8BF0.c)
 *     sub_18032A9E8 @ 0x18032A9E8 (sub_18032A9E8.c)
 *     sub_1803B8B24 @ 0x1803B8B24 (sub_1803B8B24.c)
 *     sub_1804155D8 @ 0x1804155D8 (sub_1804155D8.c)
 *     sub_180481530 @ 0x180481530 (sub_180481530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E2E44(__int64 *a1, __int64 a2, __int64 a3, WCHAR *a4, UINT cchBuf)
{
  __int64 v6; // rax
  int v7; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  varIn.pRecInfo = 0LL;
  *a4 = 0;
  v6 = *a1;
  *(_OWORD *)&varIn.vt = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, VARIANT *))(v6 + 136))(a1, a2, a3, &varIn);
  if ( v7 >= 0 )
  {
    v7 = VariantToString(&varIn, a4, cchBuf);
    if ( !v7 )
      v7 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v7;
}
