/*
 * XREFs of sub_1804A4A20 @ 0x1804A4A20
 * Callers:
 *     sub_1804A3F54 @ 0x1804A3F54 (sub_1804A3F54.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A4A20(__int64 a1, __int64 *a2, __int16 a3)
{
  int v5; // eax
  int v6; // edx
  __int64 v7; // rax
  __int16 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+34h] [rbp-24h]
  int v13; // [rsp+38h] [rbp-20h]

  v10 = 0LL;
  v9 = a3;
  v13 = 1;
  v5 = -(*(_DWORD *)(a1 + 44) != 4);
  v12 = -1;
  v11 = v5 + 4;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, __int64))(*a2 + 24))(a2, &v9, a1);
  if ( v6 < 0 )
  {
    v7 = *a2;
    v11 = 1;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, __int64))(v7 + 24))(a2, &v9, a1);
    if ( v6 >= 0 )
      *(_DWORD *)(a1 + 40) = v11;
  }
  else
  {
    *(_DWORD *)(a1 + 40) = v11;
  }
  return (unsigned int)v6;
}
