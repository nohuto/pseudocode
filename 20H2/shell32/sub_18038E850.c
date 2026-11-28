/*
 * XREFs of sub_18038E850 @ 0x18038E850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038E850(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // ebx
  int *v9; // rax
  int v10; // ecx
  int v11; // eax
  _BYTE v12[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h]

  v5 = 1;
  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a3 )
  {
    v9 = *(int **)(a1 + 48);
    if ( v9 )
    {
      v10 = *(_DWORD *)(a1 + 44);
      while ( v10 < *v9 )
      {
        if ( (unsigned int)sub_1800BB730((__int64)v9, v10, v12) && v13 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v13 + 24LL))(
                  v13,
                  1LL,
                  a3,
                  a4);
          v5 = v11;
          if ( !v11 )
            return v5;
          if ( v11 < 0 )
            v5 = 1;
        }
        v10 = *(_DWORD *)(a1 + 44) + 1;
        *(_DWORD *)(a1 + 44) = v10;
        v9 = *(int **)(a1 + 48);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
