/*
 * XREFs of sub_1804EFB90 @ 0x1804EFB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804EEAAC @ 0x1804EEAAC (sub_1804EEAAC.c)
 *     sub_1804F00C4 @ 0x1804F00C4 (sub_1804F00C4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804EFB90(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *v5; // r15
  __int64 v8; // rsi
  int v9; // ebx
  unsigned int v10; // eax
  __int64 v11; // rdx
  LPVOID v12; // rax
  __int64 v13; // r14
  unsigned int v15; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF

  v5 = a3;
  if ( a4 )
    *a4 = 0;
  memset(a3, 0, 8LL * a2);
  v8 = 0LL;
  v9 = sub_1804F00C4(a1);
  if ( v9 < 0 )
  {
LABEL_24:
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v15);
    if ( v9 < 0 || (v10 = v15, *(_DWORD *)(a1 + 8) >= v15) )
    {
      v9 = 1;
    }
    else
    {
      while ( a2 != (_DWORD)v8 )
      {
        v11 = *(unsigned int *)(a1 + 8);
        if ( (unsigned int)v11 >= v10 )
          break;
        v16 = 0LL;
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 32) + 32LL))(
               *(_QWORD *)(a1 + 32),
               v11,
               &stru_1805F46A0,
               &v16);
        if ( v9 >= 0 )
        {
          v12 = sub_1801119B0(0x38uLL);
          if ( v12 )
            v13 = sub_1804EEAAC((__int64)v12, *(_QWORD *)(a1 + 16), v16, *(_BYTE *)(a1 + 24));
          else
            v13 = 0LL;
          if ( v13 )
          {
            v9 = (**(__int64 (__fastcall ***)(__int64, IID *, __int64))v13)(v13, &stru_1805F3F88, (__int64)&v5[v8]);
            if ( v9 >= 0 )
              v8 = (unsigned int)(v8 + 1);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          else
          {
            v9 = -2147024882;
          }
        }
        ++*(_DWORD *)(a1 + 8);
        sub_180005630(&v16);
        if ( v9 < 0 )
        {
          if ( (_DWORD)v8 )
          {
            do
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 16LL))(*v5);
              *v5++ = 0LL;
              --v8;
            }
            while ( v8 );
          }
          goto LABEL_24;
        }
        v10 = v15;
      }
    }
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)v9;
}
