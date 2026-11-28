/*
 * XREFs of sub_180273E74 @ 0x180273E74
 * Callers:
 *     sub_180273C5C @ 0x180273C5C (sub_180273C5C.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180273E74(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  int v5; // ebx
  __int128 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // si
  __int64 (__fastcall *v11)(__int64, __int128 *, _WORD **); // rbx
  int v12; // eax
  bool v13; // di
  __int64 (__fastcall *v14)(__int64, __int128 *, _WORD **); // rbx
  int v15; // eax
  unsigned __int8 v16; // si
  int v17; // r8d
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v21; // [rsp+20h] [rbp-50h] BYREF
  __int128 v22; // [rsp+28h] [rbp-48h] BYREF
  _WORD *v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  _WORD *v26; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+58h] [rbp-18h]
  __int64 v28; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)a1 + 112LL))(
         a1,
         &xmmword_180602630,
         &v22);
  v5 = v4;
  if ( v4 == -2147023728 )
    goto LABEL_6;
  if ( v4 < 0 )
    return (unsigned int)v5;
  v6 = v22;
  v7 = v22;
  if ( !(_QWORD)v22 )
    v7 = *((_QWORD *)&v22 + 1);
  if ( !v7 )
  {
LABEL_6:
    v22 = xmmword_18062D500;
    v5 = 0;
    v6 = xmmword_18062D500;
  }
  if ( v5 >= 0 )
  {
    v8 = v6 - 0x4DBCD3A012B1697ELL;
    if ( (_QWORD)v6 == 0x4DBCD3A012B1697ELL )
      v8 = *((_QWORD *)&v6 + 1) - 0x4D933F4AF6CC68B5LL;
    if ( !v8 )
      goto LABEL_14;
    v9 = v6 - 0x41CA1AC47E0522FCLL;
    if ( !v9 )
      v9 = *((_QWORD *)&v6 + 1) - 0x419C7A411036D0AFLL;
    v10 = 0;
    if ( !v9 )
LABEL_14:
      v10 = 1;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, __int128 *, _WORD **))(*(_QWORD *)a1 + 136LL);
    sub_1800B14A0((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    v12 = v11(a1, &xmmword_180602660, &v26);
    v5 = v12;
    v13 = v12 == -2147023728 || v12 >= 0 && (!v26 || !*v26);
    if ( v12 == -2147023728 )
      v5 = 0;
    if ( v5 >= 0 )
    {
      if ( !v10 && v13 )
      {
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, __int128 *, _WORD **))(*(_QWORD *)a1 + 136LL);
        sub_1800B14A0((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        v15 = v14(a1, &xmmword_180602618, &v23);
        v5 = v15;
        v13 = v15 == -2147023728 || v15 >= 0 && (!v23 || !*v23);
        if ( v15 == -2147023728 )
          v5 = 0;
        sub_1800B14A0((__int64)&v23);
      }
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, unsigned int *))(*(_QWORD *)a1 + 128LL))(
               a1,
               &qword_180610858,
               &v21);
        if ( v5 >= 0 && (v21 & 0x80000000) == 0 )
        {
          v16 = v10 ^ 1;
          if ( v21 < 0x384 )
            v17 = v21 >= 0x320;
          else
            v17 = 2;
          v18 = (v13 ? 2000 : 1000) + 2000 * v16;
          v19 = v18 + 5000 * v17;
          if ( v19 < v18 || v19 + v21 < v21 )
          {
            v5 = -2147024362;
          }
          else
          {
            v5 = 0;
            *a2 = v19 + v21;
          }
        }
      }
    }
    sub_1800B14A0((__int64)&v26);
  }
  return (unsigned int)v5;
}
