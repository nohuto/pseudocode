/*
 * XREFs of sub_18047F824 @ 0x18047F824
 * Callers:
 *     sub_18036A530 @ 0x18036A530 (sub_18036A530.c)
 *     sub_18047ED94 @ 0x18047ED94 (sub_18047ED94.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FFBE0 @ 0x1802FFBE0 (sub_1802FFBE0.c)
 */

_BOOL8 __fastcall sub_18047F824(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // rbx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  v5 = sub_180040F50(0x18uLL);
  ppv = v5;
  v6 = (volatile signed __int32 *)v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &off_1805AB380;
    v5[2] = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CoCreateInstance(&stru_18060B0E8, 0LL, 1u, &stru_1806381B8, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 8LL, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_1802FFBE0(v6);
  }
  return v4 >= 0;
}
