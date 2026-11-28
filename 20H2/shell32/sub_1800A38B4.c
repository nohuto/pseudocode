/*
 * XREFs of sub_1800A38B4 @ 0x1800A38B4
 * Callers:
 *     sub_1800A3720 @ 0x1800A3720 (sub_1800A3720.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_1800A38B4(__int64 a1)
{
  int v1; // eax
  unsigned int v3; // ebp
  HLOCAL result; // rax
  __int64 v5; // r14
  __int64 i; // rsi
  __int64 *v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 v9; // r10
  unsigned int v10; // r8d
  unsigned __int64 j; // r11
  int v12; // edx
  unsigned int v13; // eax
  _QWORD *v14; // rdx
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 12);
  v15[0] = 0LL;
  v3 = 2 * v1 - 1;
  result = (HLOCAL)(8LL * v3);
  if ( is_mul_ok(v3, 8uLL) )
  {
    result = (HLOCAL)sub_1800A6D5C(a1, 64LL, result, v15);
    if ( (int)result >= 0 )
    {
      v5 = v15[0];
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 12); i = (unsigned int)(i + 1) )
      {
        v7 = *(__int64 **)(*(_QWORD *)(a1 + 16) + 8 * i);
        while ( v7 )
        {
          v8 = *((unsigned int *)v7 + 2);
          if ( *(_QWORD *)a1 )
          {
            v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))a1)(
                    (__int64)v7 + *(unsigned int *)(a1 + 32),
                    v8,
                    v3);
          }
          else
          {
            v9 = 0LL;
            v10 = 314159269;
            for ( j = (unsigned int)v8; v9 < j; v10 ^= (v10 >> 2) + 2080 * v10 + v12 )
              v12 = *((unsigned __int8 *)v7 + *(unsigned int *)(a1 + 32) + v9++);
            v13 = (v10 & 0x7FFFFFFF) % v3;
          }
          v14 = v7;
          v7 = (__int64 *)*v7;
          *v14 = *(_QWORD *)(v5 + 8LL * v13);
          *(_QWORD *)(v5 + 8LL * v13) = v14;
        }
      }
      result = LocalFree(*(HLOCAL *)(a1 + 16));
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 12) = v3;
    }
  }
  return result;
}
