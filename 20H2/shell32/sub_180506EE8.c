/*
 * XREFs of sub_180506EE8 @ 0x180506EE8
 * Callers:
 *     sub_180506FF8 @ 0x180506FF8 (sub_180506FF8.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805060B0 @ 0x1805060B0 (sub_1805060B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180506EE8(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _BYTE *a5)
{
  WCHAR *v9; // rbx
  int v10; // edi
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF
  WCHAR *v13; // [rsp+38h] [rbp-40h] BYREF

  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)a2 + 64LL))(a2, a3, 0LL, &v12) < 0 )
  {
    v10 = 0;
    *a5 = 0;
  }
  else
  {
    *a5 = 1;
    v9 = 0LL;
    v13 = 0LL;
    if ( is_mul_ok(v12, 1uLL) )
    {
      v10 = sub_1800A6F0C(v12, 1, v12, (void **)&v13);
      v9 = v13;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, a3, v13, v12);
        if ( v10 >= 0 )
        {
          if ( v9[(v12 >> 1) - 1] )
            v10 = -2147024809;
          else
            v10 = sub_1805060B0(a4, *(const WCHAR **)(a1 + 120), v9);
        }
      }
    }
    else
    {
      v10 = -2147024362;
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v10;
}
