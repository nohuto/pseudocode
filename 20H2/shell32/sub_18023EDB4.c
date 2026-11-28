/*
 * XREFs of sub_18023EDB4 @ 0x18023EDB4
 * Callers:
 *     sub_180240A20 @ 0x180240A20 (sub_180240A20.c)
 *     sub_1802410F0 @ 0x1802410F0 (sub_1802410F0.c)
 *     sub_1802431B0 @ 0x1802431B0 (sub_1802431B0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 *     SHELL32_825 @ 0x1801EFA70 (SHELL32_825.c)
 *     sub_180242ED8 @ 0x180242ED8 (sub_180242ED8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18023EDB4(__int64 a1, __int64 a2, void **a3)
{
  int v6; // esi
  _QWORD *v7; // rbx
  int v8; // r14d
  int *v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // r8
  __int64 v14; // rdi
  LPVOID lpMem; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h]
  WCHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  lpMem = 0LL;
  if ( sub_1800E0648(&lpMem, 8) )
  {
    v18 = 0LL;
    v19 = 0LL;
    v6 = sub_180242ED8(a1, &v18, &lpMem);
    v7 = lpMem;
    if ( v6 >= 0 )
    {
      LOWORD(v18) = 1;
      v6 = sub_180242ED8(a1, &v18, &lpMem);
      if ( v6 >= 0 )
      {
        LOWORD(v18) = 8;
        v6 = sub_180242ED8(a1, &v18, &lpMem);
        if ( v6 >= 0 )
        {
          if ( a2 )
          {
            v6 = sub_1800FC7B4((__int64 *)&lpMem, a2);
            if ( v6 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
          }
        }
        v8 = 0;
        if ( v6 >= 0 )
        {
          do
          {
            v9 = *(int **)(a1 + 120);
            if ( v9 )
              v10 = *v9;
            else
              v10 = 0;
            if ( v8 >= v10 )
              break;
            v11 = sub_1800A0920((__int64)v9, v8);
            v6 = sub_180242ED8(a1, v11, &lpMem);
            ++v8;
          }
          while ( v6 >= 0 );
          if ( v6 >= 0 )
          {
            v12 = v7 ? *(_DWORD *)v7 : 0;
            v6 = SHELL32_825(1u, v7[1], v12, (__int64)&stru_1805FABD0, &v17);
            if ( v6 >= 0 )
            {
              LoadStringW(*(HINSTANCE *)(a1 + 136), *(_DWORD *)(a1 + 148), Buffer, 100);
              v13 = a1 + 24;
              v14 = v17;
              v6 = SHELL32_818_0(
                     Buffer,
                     0LL,
                     v13,
                     0,
                     (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v17,
                     (IID *)&stru_18060E120,
                     a3);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
        }
      }
    }
    if ( v7 )
    {
      sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
      v7 = 0LL;
    }
  }
  else
  {
    v7 = lpMem;
  }
  if ( v7 )
  {
    sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_1800B0EB0(0LL);
  }
  return (unsigned int)v6;
}
