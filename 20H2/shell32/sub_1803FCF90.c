/*
 * XREFs of sub_1803FCF90 @ 0x1803FCF90
 * Callers:
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 *     sub_1803FBC50 @ 0x1803FBC50 (sub_1803FBC50.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FBFB8 @ 0x1803FBFB8 (sub_1803FBFB8.c)
 *     sub_1803FDDB0 @ 0x1803FDDB0 (sub_1803FDDB0.c)
 *     sub_180403630 @ 0x180403630 (sub_180403630.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803FCF90(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  char v6; // bp
  int v7; // edi
  __int64 v8; // rbx
  _BYTE v10[4]; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+24h] [rbp-44h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF

  if ( a4 )
    *a4 = 0;
  v11 = 0;
  v6 = 0;
  v10[0] = 0;
  if ( (_DWORD)a3 )
    goto LABEL_9;
  v12 = 0LL;
  sub_18001D3AC(&v12);
  v7 = sub_180403630(a2, &v12);
  if ( v7 >= 0 )
  {
    v8 = v12;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 40LL))(v12, 1LL, 1LL);
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v11);
    if ( (unsigned int)sub_1803FBFB8(v7) )
      v7 = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, 0LL);
  }
  sub_18001D3AC(&v12);
  if ( v7 >= 0 )
  {
LABEL_9:
    LOBYTE(a3) = 1;
    v7 = sub_1803FDDB0(a1, a2, a3, v10);
    v6 = v10[0];
  }
  if ( a4 && (v11 || v6) )
    *a4 = 1;
  return (unsigned int)v7;
}
