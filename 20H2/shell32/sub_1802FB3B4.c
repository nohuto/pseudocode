/*
 * XREFs of sub_1802FB3B4 @ 0x1802FB3B4
 * Callers:
 *     sub_1802FA544 @ 0x1802FA544 (sub_1802FA544.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802FB3B4(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(LPVOID, __int128 *, __int16 *); // rax
  __int128 v9; // [rsp+30h] [rbp-19h]
  __int64 v10; // [rsp+40h] [rbp-9h]
  __int128 v11; // [rsp+50h] [rbp+7h] BYREF
  __int64 v12; // [rsp+60h] [rbp+17h]
  LPVOID ppv; // [rsp+70h] [rbp+27h] BYREF
  __int16 v14; // [rsp+78h] [rbp+2Fh] BYREF

  v5 = CoCreateInstance(&stru_180602FD8, 0LL, 1u, &stru_1806336D8, &ppv);
  if ( v5 >= 0 )
  {
    LOWORD(v9) = 13;
    *((_QWORD *)&v9 + 1) = a2;
    v6 = *(_QWORD *)ppv;
    v12 = v10;
    v7 = *(__int64 (__fastcall **)(LPVOID, __int128 *, __int16 *))(v6 + 464);
    v11 = v9;
    v5 = v7(ppv, &v11, &v14);
    if ( v5 > 0 || !v14 )
      v5 = -2147467259;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 360LL))(ppv, a3);
      if ( v5 >= 1 )
        v5 = -2147467259;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
