/*
 * XREFs of sub_18052D320 @ 0x18052D320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052D470 @ 0x18052D470 (sub_18052D470.c)
 *     sub_18052D4CC @ 0x18052D4CC (sub_18052D4CC.c)
 */

__int64 __fastcall sub_18052D320(LPVOID a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v9; // [rsp+48h] [rbp-1h]
  __int64 v10; // [rsp+58h] [rbp+Fh]
  __int128 v11; // [rsp+60h] [rbp+17h]
  __int128 v12; // [rsp+70h] [rbp+27h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180621320, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  if ( CoCreateInstance(&stru_180601C60, 0LL, 1u, &stru_18064E4A8, &ppv) >= 0 )
  {
    v10 = 0LL;
    v8[0] = 64;
    v12 = 0LL;
    v8[1] = -2147483614;
    v11 = xmmword_180601C80;
    v9 = xmmword_180601C70;
    if ( (int)sub_18052D4CC(a1, (char *)&v12 + 8) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, v8, 0LL);
    if ( *((_QWORD *)&v12 + 1) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v12 + 1) + 16LL))(*((_QWORD *)&v12 + 1));
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  sub_18052D470(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_1806222B0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
