/*
 * XREFs of sub_18020377C @ 0x18020377C
 * Callers:
 *     sub_1802035C8 @ 0x1802035C8 (sub_1802035C8.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020312C @ 0x18020312C (sub_18020312C.c)
 */

__int64 __fastcall sub_18020377C(__int64 a1, int **a2, _QWORD *a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  __int64 v7; // rbp
  LPVOID *v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rax
  int v11; // eax
  LPVOID *v12; // rdi
  HLOCAL hMem[7]; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  if ( *a2 )
    v5 = **a2;
  else
    v5 = 0;
  if ( v5 )
  {
    hMem[0] = 0LL;
    v7 = v5;
    if ( is_mul_ok(v5, 8uLL) )
    {
      v6 = sub_1800A6D5C(a1, 64, 8LL * v5, hMem);
      if ( v6 >= 0 )
      {
        v8 = (LPVOID *)hMem[0];
        v9 = 0LL;
        do
        {
          if ( (unsigned int)v9 >= v5 )
            break;
          v10 = sub_1800A7B40(*a2, (unsigned int)v9);
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v10 + 64LL))(v10, 0LL, &v8[v9]);
          v9 = (unsigned int)(v9 + 1);
          v6 = v11;
        }
        while ( v11 >= 0 );
        if ( v6 >= 0 )
          v6 = sub_18020312C((__int64)v8, v5, a3);
        v12 = v8;
        do
        {
          CoTaskMemFree(*v12++);
          --v7;
        }
        while ( v7 );
        LocalFree(v8);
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
  return (unsigned int)v6;
}
