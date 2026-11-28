/*
 * XREFs of sub_1802CDD44 @ 0x1802CDD44
 * Callers:
 *     sub_1802CCC78 @ 0x1802CCC78 (sub_1802CCC78.c)
 * Callees:
 *     sub_180025E54 @ 0x180025E54 (sub_180025E54.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213DA0 @ 0x180213DA0 (sub_180213DA0.c)
 *     sub_1802CC1CC @ 0x1802CC1CC (sub_1802CC1CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CDD44(unsigned int a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v6; // rax
  char v7; // bp
  __int64 v8; // rbx
  LPVOID v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rsi
  int v13; // ebx
  _QWORD v15[2]; // [rsp+20h] [rbp-68h] BYREF
  int v16; // [rsp+30h] [rbp-58h]
  int v17; // [rsp+34h] [rbp-54h]
  __int64 v18; // [rsp+38h] [rbp-50h]

  v17 = 0;
  v15[0] = sub_1800DAAA0;
  v15[1] = a2;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  v16 = v6;
  v7 = a3 == 0;
  v8 = 0LL;
  v18 = 0LL;
  v9 = sub_1801119B0(0x30uLL);
  v11 = 0LL;
  v12 = 0LL;
  if ( v9 )
  {
    v8 = sub_1802CC1CC((__int64)v9, v7);
    v18 = v8;
    v11 = v8;
    v12 = v8;
  }
  if ( v11 )
  {
    v13 = sub_180213DA0(a1, (__int64)v15, v8, v10);
    if ( v13 >= 0 )
      v13 = sub_180025E54((__int64 *)(v12 + 24), a4);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v13;
}
