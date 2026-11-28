/*
 * XREFs of sub_1804851A4 @ 0x1804851A4
 * Callers:
 *     sub_180485CE8 @ 0x180485CE8 (sub_180485CE8.c)
 *     sub_18051CEB8 @ 0x18051CEB8 (sub_18051CEB8.c)
 *     sub_18051FE84 @ 0x18051FE84 (sub_18051FE84.c)
 *     sub_18057F4B8 @ 0x18057F4B8 (sub_18057F4B8.c)
 *     sub_18057F930 @ 0x18057F930 (sub_18057F930.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180461ADC @ 0x180461ADC (sub_180461ADC.c)
 *     sub_180485064 @ 0x180485064 (sub_180485064.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804851A4(void *a1, __int64 a2, HBITMAP *a3, __int64 a4)
{
  int v6; // ebx
  __int64 *v7; // rcx
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    a1 = ppv;
  }
  if ( !a1 )
  {
    sub_18001D3AC((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &ppv);
    if ( v6 < 0 )
      goto LABEL_10;
    a1 = ppv;
  }
  v11 = 0LL;
  v9 = xmmword_18060E318;
  v6 = sub_180461ADC((__int64)a1, a2, (__int64)&v9, a4, &v11);
  if ( v6 >= 0 )
    v6 = sub_180485064(v11, a3);
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
LABEL_10:
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v6;
}
