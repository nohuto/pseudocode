/*
 * XREFs of sub_1801FB1F4 @ 0x1801FB1F4
 * Callers:
 *     sub_1801FFE28 @ 0x1801FFE28 (sub_1801FFE28.c)
 * Callees:
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FB1F4(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // r14
  int v7; // eax
  __int64 v8; // rsi
  int v9; // r12d
  _DWORD *v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // rdx
  unsigned int v16; // [rsp+40h] [rbp-48h] BYREF

  v3 = 0;
  *a3 = 0;
  v4 = a2;
  *a2 = 0LL;
  v7 = sub_180087D54(*(_QWORD *)(a1 + 1216), 1LL);
  v8 = v7;
  if ( v7 )
  {
    v9 = 0;
    v10 = LocalAlloc(0x40u, 4LL * v7);
    if ( v10 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 1216)
                                                                                             + 256LL))(
              *(_QWORD *)(a1 + 1216),
              0xFFFFFFFFLL,
              1LL,
              0LL,
              &v16) )
      {
        v11 = 0LL;
        do
        {
          if ( v11 >= v8 )
            break;
          v12 = v16;
          v10[v11] = v16;
          ++v9;
          ++v11;
        }
        while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 1216) + 256LL))(
                   *(_QWORD *)(a1 + 1216),
                   v12,
                   1LL) );
        v4 = a2;
      }
      if ( v9 == (_DWORD)v8 )
      {
        *a3 = v8;
        *v4 = v10;
      }
      else
      {
        LocalFree(v10);
      }
    }
  }
  LOBYTE(v3) = *v4 != 0LL;
  return v3;
}
