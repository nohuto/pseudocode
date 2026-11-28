/*
 * XREFs of sub_1802ECAC8 @ 0x1802ECAC8
 * Callers:
 *     sub_1802EB7D0 @ 0x1802EB7D0 (sub_1802EB7D0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029995C @ 0x18029995C (sub_18029995C.c)
 *     sub_180299A14 @ 0x180299A14 (sub_180299A14.c)
 *     sub_180299CCC @ 0x180299CCC (sub_180299CCC.c)
 *     sub_180299D38 @ 0x180299D38 (sub_180299D38.c)
 *     sub_18029A05C @ 0x18029A05C (sub_18029A05C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802ECAC8(__int64 a1, tagRECT *a2)
{
  int v4; // ebx
  int *v5; // rax
  int v6; // r14d
  int v7; // edi
  unsigned int v8; // r12d
  bool v9; // al
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // eax
  LONG right; // eax
  int bottom; // eax
  LONG v16; // [rsp+34h] [rbp-2Ch] BYREF
  LONG v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  SetRectEmpty(a2);
  v19 = 0LL;
  v4 = sub_18029995C(*(_QWORD *)(a1 + 16), (__int64)&stru_1805F3BD0, (__int64)&v19);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LONG *, LONG *))(*(_QWORD *)v19 + 128LL))(v19, &v16, &v17);
    if ( v4 >= 0 )
    {
      v4 = sub_180299CCC(*(_QWORD *)(a1 + 16), v16);
      if ( v4 >= 0 )
      {
        v5 = *(int **)(a1 + 80);
        if ( v5 )
          v6 = *v5;
        else
          v6 = 0;
        v7 = 0;
        do
        {
          if ( v7 >= v6 )
            break;
          v8 = *(_DWORD *)sub_1800A0920(*(_QWORD *)(a1 + 80), v7);
          v18 = 0LL;
          v9 = sub_18029A05C(*(_QWORD *)(a1 + 16), v8, 0);
          v11 = *(_QWORD *)(a1 + 16);
          if ( v9 )
            v12 = sub_180299A14(v11, 0, v10, &v18);
          else
            v12 = sub_180299D38(v11, 0, (__int64)&stru_1805F3BD0, &v18);
          v4 = v12;
          if ( v12 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LONG *, LONG *))(*(_QWORD *)v18 + 264LL))(
                   v18,
                   v8,
                   0LL,
                   &v17,
                   &v16);
            if ( v4 >= 0
              || (v4 = (*(__int64 (__fastcall **)(__int64, LONG *, LONG *))(*(_QWORD *)v18 + 128LL))(v18, &v17, &v16),
                  v4 >= 0) )
            {
              right = v17;
              if ( a2->right > v17 )
                right = a2->right;
              a2->right = right;
              bottom = v16;
              if ( a2->bottom > v16 )
                bottom = a2->bottom;
              a2->bottom = bottom;
            }
          }
          sub_180005630(&v18);
          ++v7;
        }
        while ( v4 >= 0 );
      }
    }
  }
  sub_180005630(&v19);
  return (unsigned int)v4;
}
