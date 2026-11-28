/*
 * XREFs of sub_180274130 @ 0x180274130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E371C @ 0x1801E371C (sub_1801E371C.c)
 *     sub_18026EDD4 @ 0x18026EDD4 (sub_18026EDD4.c)
 */

__int64 __fastcall sub_180274130(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  void *v6; // rax
  __int64 v7; // rbx
  void *v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v10 = 0LL;
    sub_18001D3AC((__int64 *)&v10);
    v10 = 0LL;
    v6 = sub_1801119B0(0x88uLL);
    v9 = v6;
    if ( v6 )
    {
      v7 = sub_18026EDD4((__int64)v6);
      v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD))v7)(v7, &stru_1805F47A8, &v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v5 >= 0 )
        v5 = (**v10)(v10, a2, a3);
    }
    else
    {
      sub_1801E371C(&v9);
      v5 = -2147024882;
    }
    sub_18001D3AC((__int64 *)&v10);
  }
  return (unsigned int)v5;
}
