/*
 * XREFs of sub_180291EC8 @ 0x180291EC8
 * Callers:
 *     sub_180461FD0 @ 0x180461FD0 (sub_180461FD0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180291FAC @ 0x180291FAC (sub_180291FAC.c)
 *     sub_18044D568 @ 0x18044D568 (sub_18044D568.c)
 */

__int64 __fastcall sub_180291EC8(LPCWSTR psz, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  sub_18001D3AC(&v11);
  v6 = sub_180291FAC(psz, (__int64)&v11);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    sub_18001D3AC(&v10);
    v6 = sub_18044D568(v8, v7, &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v11);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1805F66C8, a4);
    }
    sub_18001D3AC(&v10);
  }
  sub_18001D3AC(&v11);
  return (unsigned int)v6;
}
