/*
 * XREFs of sub_1801EF3E0 @ 0x1801EF3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F9210 @ 0x1801F9210 (sub_1801F9210.c)
 */

__int64 __fastcall sub_1801EF3E0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]

  v5 = sub_1801F9210(a1 - 24, a2, &v8);
  if ( v5 < 0 )
  {
    *a3 = -1;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 1192);
    if ( v6 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 200LL))(v6, &v8);
    else
      v5 = -2147467259;
    if ( v5 >= 0 )
      *a3 = v9;
    sub_1800DE7B0(&v8);
  }
  return (unsigned int)v5;
}
