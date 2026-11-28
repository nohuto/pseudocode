/*
 * XREFs of sub_18040B89C @ 0x18040B89C
 * Callers:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 *     sub_180029FD8 @ 0x180029FD8 (sub_180029FD8.c)
 *     sub_18040BA60 @ 0x18040BA60 (sub_18040BA60.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040B89C(__int64 a1, __int64 *a2, int *a3, int *a4)
{
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rax
  int v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v15 = 0LL;
  v14 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         1LL,
         &stru_1805F5500,
         &v15) >= 0
    && (int)sub_1801EAE10(v15, (__int64)&v14) >= 0 )
  {
    v8 = v14;
    if ( v14 )
    {
      v9 = v14;
LABEL_14:
      if ( a3 )
        *a3 = v9;
      if ( a4 )
        *a4 = v8;
      v12 = v15;
      v15 = 0LL;
      *a2 = v12;
      v11 = 0;
      goto LABEL_20;
    }
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 56LL))(a1, 2LL, &v16);
  if ( v11 >= 0 )
  {
    v9 = v16;
    if ( v16 < 0 )
    {
      v11 = -2147024362;
      goto LABEL_20;
    }
    v8 = v14;
    goto LABEL_14;
  }
LABEL_20:
  sub_180005630(&v15);
  return (unsigned int)v11;
}
