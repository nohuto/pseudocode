/*
 * XREFs of sub_1801E5E9C @ 0x1801E5E9C
 * Callers:
 *     sub_1801E5C40 @ 0x1801E5C40 (sub_1801E5C40.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E5E9C(int **a1, _QWORD *a2, int *a3)
{
  int v3; // ebx
  int *v4; // r12
  int *v6; // rax
  int v7; // esi
  int v8; // edi
  __int64 v9; // r14
  int **v10; // r12
  __int64 i; // r13
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  int **v15; // [rsp+28h] [rbp-50h]
  int *v16; // [rsp+30h] [rbp-48h]

  v3 = 0;
  v16 = a3;
  *a2 = 0LL;
  v4 = a3;
  *a3 = 0;
  v6 = *a1;
  v15 = a1;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 )
  {
    v14 = 0LL;
    if ( is_mul_ok(v7, 8uLL) )
    {
      v8 = sub_1800A6D5C((__int64)a1, 64, 8LL * v7, &v14);
      if ( v8 >= 0 )
      {
        v9 = v14;
        if ( v7 > 0 )
        {
          v10 = v15;
          for ( i = 0LL; i < v7; ++i )
          {
            v12 = sub_1800A7B40(*v10, v3);
            *(_QWORD *)(v9 + 8 * i) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
            ++v3;
          }
          v4 = v16;
        }
        *a2 = v9;
        *v4 = v7;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
