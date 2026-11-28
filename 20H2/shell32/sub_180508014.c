/*
 * XREFs of sub_180508014 @ 0x180508014
 * Callers:
 *     sub_18050859C @ 0x18050859C (sub_18050859C.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 sub_180508014(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, __int64 a3, ...)
{
  char *v5; // rbx
  void *v6; // rax
  void *v7; // rdi
  signed int v8; // esi
  __int64 v9; // r14
  char v10; // dl
  unsigned __int64 v11; // rsi
  __int64 v12; // r15
  __int64 v13; // rcx
  LPVOID v15; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+48h] BYREF
  va_list va; // [rsp+B8h] [rbp+48h]
  _QWORD *v20; // [rsp+C0h] [rbp+50h]
  va_list va1; // [rsp+C8h] [rbp+58h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _QWORD *);
  *v20 = 0LL;
  v5 = (char *)sub_180112360(0xB0uLL);
  pv[1] = v5;
  v6 = sub_180112360(8uLL);
  v7 = v6;
  pv[2] = v6;
  if ( v5 && v6 )
  {
    v18 = 0LL;
    v8 = (**a1)(a1, &unk_18064B378, (__int64 *)va);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, LPVOID *, LPVOID *))(*(_QWORD *)v18 + 24LL))(
             v18,
             &v16,
             &v15,
             pv);
      if ( v8 >= 0 )
      {
        v9 = 0LL;
        do
        {
          if ( (unsigned int)v9 >= 2 )
            break;
          v10 = 0;
          v11 = 0LL;
          v12 = 0LL;
          do
          {
            if ( v11 >= v16 )
              break;
            if ( (unsigned int)_o__wcsicmp(*(_QWORD *)((char *)v15 + v12), (&off_1805DA930)[v9]) )
            {
              v10 = 0;
            }
            else
            {
              v10 = 1;
              v13 = 88LL * (unsigned int)v9;
              *(_QWORD *)&v5[v13] = v11;
              *(_DWORD *)&v5[v13 + 56] = 1;
              *(_WORD *)&v5[v13 + 84] = 12;
              *(_QWORD *)&v5[v13 + 8] = 24 * v9;
            }
            ++v11;
            v12 += 80LL;
          }
          while ( !v10 );
          v9 = (unsigned int)(v9 + 1);
          v8 = v10 == 0 ? 0x80004005 : 0;
        }
        while ( v10 );
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *, _QWORD, _QWORD *, void *))(*(_QWORD *)a2 + 32LL))(
                 a2,
                 2LL,
                 2LL,
                 v5,
                 0LL,
                 v20,
                 v7);
        CoTaskMemFree(pv[0]);
        CoTaskMemFree(v15);
      }
    }
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  else
  {
    v8 = -2147024882;
  }
  sub_1800687A0(v7);
  sub_1800687A0(v5);
  return (unsigned int)v8;
}
