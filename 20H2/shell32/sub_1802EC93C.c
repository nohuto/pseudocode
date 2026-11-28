/*
 * XREFs of sub_1802EC93C @ 0x1802EC93C
 * Callers:
 *     sub_1802EACD0 @ 0x1802EACD0 (sub_1802EACD0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802997A0 @ 0x1802997A0 (sub_1802997A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EC93C(__int64 a1, unsigned int a2, tagRECT *a3)
{
  int *v6; // rax
  int v7; // r14d
  int v8; // ebx
  int v9; // edi
  __int64 v10; // rax
  unsigned int *v11; // rsi
  __int64 v12; // rcx
  LONG right; // ecx
  LONG bottom; // edx
  LONG v16; // [rsp+30h] [rbp-20h] BYREF
  LONG v17; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  _DWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF

  SetRectEmpty(a3);
  v6 = *(int **)(a1 + 72);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= v7 )
      break;
    v16 = 0;
    v17 = 0;
    v10 = sub_1800A0920(*(_QWORD *)(a1 + 72), v9);
    v11 = (unsigned int *)v10;
    v12 = *(_QWORD *)(v10 + 48);
    if ( v12 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v12 + 32LL))(v12, v19);
      right = v19[0];
      bottom = v19[1];
    }
    else
    {
      v18 = 0LL;
      v8 = sub_1802997A0(*(_QWORD *)(a1 + 88), a2, *(_DWORD *)(v10 + 32) == 1, (__int64)&stru_1805F3BD0, &v18);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LONG *, LONG *))(*(_QWORD *)v18 + 264LL))(
               v18,
               *v11,
               0LL,
               &v16,
               &v17);
        if ( v8 < 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, LONG *, LONG *))(*(_QWORD *)v18 + 128LL))(v18, &v16, &v17);
      }
      sub_180005630(&v18);
      right = v16;
      bottom = v17;
    }
    if ( v8 >= 0 )
    {
      if ( a3->right > right )
        right = a3->right;
      a3->right = right;
      if ( a3->bottom > bottom )
        bottom = a3->bottom;
      a3->bottom = bottom;
    }
    ++v9;
  }
  while ( v8 >= 0 );
  return (unsigned int)v8;
}
