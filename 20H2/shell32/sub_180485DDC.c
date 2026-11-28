/*
 * XREFs of sub_180485DDC @ 0x180485DDC
 * Callers:
 *     sub_180485CE8 @ 0x180485CE8 (sub_180485CE8.c)
 *     sub_18057F930 @ 0x18057F930 (sub_18057F930.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180461ADC @ 0x180461ADC (sub_180461ADC.c)
 *     sub_180485F18 @ 0x180485F18 (sub_180485F18.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180485DDC(void *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  char v5; // r14
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // rcx
  int ppv; // [rsp+20h] [rbp-40h]
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  v5 = a4;
  *a5 = 0LL;
  v14 = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    a1 = v14;
  }
  if ( !a1 )
  {
    sub_18001D3AC((__int64 *)&v14);
    v8 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &v14);
    if ( v8 < 0 )
      goto LABEL_10;
    a1 = v14;
  }
  v15 = 0LL;
  v13 = xmmword_180627908;
  v8 = sub_180461ADC((__int64)a1, a2, (__int64)&v13, a4, &v15);
  if ( v8 >= 0 )
  {
    LOBYTE(ppv) = v5;
    v8 = sub_180485F18(v14, v15, v9, a3, ppv, a5);
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_10:
  sub_18001D3AC((__int64 *)&v14);
  return (unsigned int)v8;
}
