/*
 * XREFs of sub_1803FB6E0 @ 0x1803FB6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FBFB8 @ 0x1803FBFB8 (sub_1803FBFB8.c)
 *     sub_1803FD5E8 @ 0x1803FD5E8 (sub_1803FD5E8.c)
 *     sub_1803FDDB0 @ 0x1803FDDB0 (sub_1803FDDB0.c)
 *     sub_180403630 @ 0x180403630 (sub_180403630.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803FB6E0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rbx
  _BYTE v7[4]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0;
  v7[0] = 0;
  LODWORD(v4) = sub_1803FDDB0(a1, a2, 0LL, v7);
  if ( (int)v4 < 0 )
    goto LABEL_9;
  v9 = 0LL;
  sub_18001D3AC(&v9);
  LODWORD(v4) = sub_180403630(a2, &v9);
  if ( (int)v4 >= 0 )
  {
    v5 = v9;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL, 1LL);
    v4 = (*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v8);
    if ( (unsigned int)sub_1803FBFB8(v4) )
      LODWORD(v4) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
  }
  sub_18001D3AC(&v9);
  if ( (int)v4 < 0 || v7[0] || v8 )
LABEL_9:
    sub_1803FD5E8(v3, a2, (unsigned int)v4, 0LL);
  return (unsigned int)v4;
}
