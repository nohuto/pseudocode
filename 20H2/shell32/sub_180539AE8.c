/*
 * XREFs of sub_180539AE8 @ 0x180539AE8
 * Callers:
 *     sub_1805482C8 @ 0x1805482C8 (sub_1805482C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180539AE8(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  v4 = -2147023673;
  SystemParametersInfoW(0x1014u, 0, &pvParam, 0);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 && pvParam )
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
  return v4;
}
