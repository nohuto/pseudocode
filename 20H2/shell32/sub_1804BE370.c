/*
 * XREFs of sub_1804BE370 @ 0x1804BE370
 * Callers:
 *     sub_1800832E0 @ 0x1800832E0 (sub_1800832E0.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800B8040 @ 0x1800B8040 (sub_1800B8040.c)
 */

__int64 __fastcall sub_1804BE370(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r12
  __int64 i; // rdi
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v10[7]; // [rsp+20h] [rbp-38h] BYREF

  v10[0] = 0LL;
  if ( is_mul_ok(a2, 0x18uLL) )
  {
    v4 = sub_1800A6D5C(a1, 64, 24LL * a2, v10);
    if ( v4 >= 0 )
    {
      v5 = v10[0];
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 24 * i) == 1 )
        {
          v8 = sub_1800B8040(v5, a2, (__int64 *)(v7 + 8 + 24 * i));
          *(_OWORD *)v8 = *(_OWORD *)(v7 + 24 * i);
          *(_QWORD *)(v8 + 16) = *(_QWORD *)(v7 + 24 * i + 16);
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}
