/*
 * XREFs of sub_1801F654C @ 0x1801F654C
 * Callers:
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 *     sub_1801F5BEC @ 0x1801F5BEC (sub_1801F5BEC.c)
 *     sub_1801FAB84 @ 0x1801FAB84 (sub_1801FAB84.c)
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 * Callees:
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F654C(__int64 a1, unsigned int a2)
{
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF

  if ( (*(_DWORD *)(a1 + 800) & 0x2000) != 0 )
  {
    sub_1800DE7B0((__int64 *)(a1 + 1048));
    sub_1800DE7B0((__int64 *)(a1 + 1056));
  }
  v6 = 0;
  if ( (int)sub_18005FBE0(a1, 1, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v5 + 48LL))(v5, 3LL, a2, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
