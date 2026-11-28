/*
 * XREFs of sub_180484290 @ 0x180484290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180484BF4 @ 0x180484BF4 (sub_180484BF4.c)
 */

__int64 __fastcall sub_180484290(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // r12
  _QWORD *v9; // rsi
  int v10; // edi
  _QWORD *v11; // rax
  _QWORD *v12; // r15
  unsigned int v13; // eax
  unsigned int v14; // esi
  unsigned int i; // edi
  unsigned int v17; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  v5 = a2;
  if ( a4 )
    *a4 = 0;
  v9 = (_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24)
    || (v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *))(**(_QWORD **)(a1 + 16) + 32LL))(
                *(_QWORD *)(a1 + 16),
                0LL,
                224LL,
                v9)) == 0 )
  {
    v10 = -2147024882;
    v11 = sub_180112360(saturated_mul(v5, 8uLL));
    v12 = v11;
    if ( v11 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, unsigned int *))(*(_QWORD *)*v9 + 24LL))(
              *v9,
              (unsigned int)v5,
              v11,
              &v17);
      if ( v10 >= 0 )
      {
        v13 = v17;
        v14 = 0;
        for ( i = 0; i < v17; ++i )
        {
          if ( (int)sub_180484BF4(a1, v12[i], a3 + 80LL * v14) >= 0 )
            ++v14;
          v13 = v17;
        }
        v10 = v14 != v5;
        if ( a4 )
          *a4 = v14;
        if ( v13 )
        {
          do
            CoTaskMemFree((LPVOID)v12[v4++]);
          while ( v4 < v17 );
        }
      }
      sub_1800687A0(v12);
    }
  }
  return (unsigned int)v10;
}
