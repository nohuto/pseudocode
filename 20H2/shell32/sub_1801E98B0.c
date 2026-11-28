/*
 * XREFs of sub_1801E98B0 @ 0x1801E98B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F9170 @ 0x1801F9170 (sub_1801F9170.c)
 */

__int64 __fastcall sub_1801E98B0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // edi
  __int64 v6; // rcx
  char v7; // al
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0;
  v5 = sub_1801F9170(a1 - 8, a2, v10);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 1208);
    v7 = 0;
    v9 = 0;
    if ( v6 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v6 + 176LL))(v6, v10, &v9);
      v7 = v9;
    }
    else
    {
      v5 = -2147467259;
    }
    if ( v5 >= 0 )
    {
      if ( (v7 & 2) != 0 )
        *a3 |= 0x10u;
      if ( (v7 & 1) != 0 )
        *a3 |= 1u;
      if ( (v7 & 8) != 0 )
        *a3 |= 0x100u;
      if ( (v7 & 0x10) != 0 )
        *a3 |= 0x200u;
    }
    sub_1800DE7B0(v10);
  }
  return (unsigned int)v5;
}
