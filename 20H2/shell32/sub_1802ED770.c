/*
 * XREFs of sub_1802ED770 @ 0x1802ED770
 * Callers:
 *     sub_1802EBCFC @ 0x1802EBCFC (sub_1802EBCFC.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180006E04 @ 0x180006E04 (sub_180006E04.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802999C8 @ 0x1802999C8 (sub_1802999C8.c)
 *     sub_180299CCC @ 0x180299CCC (sub_180299CCC.c)
 *     sub_180299D38 @ 0x180299D38 (sub_180299D38.c)
 *     sub_180299F90 @ 0x180299F90 (sub_180299F90.c)
 *     sub_18029A91C @ 0x18029A91C (sub_18029A91C.c)
 *     sub_18029AA48 @ 0x18029AA48 (sub_18029AA48.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802ED770(__int64 a1, int a2, IShellFolder *a3, __int64 a4)
{
  int v5; // r12d
  int v7; // edi
  int v8; // esi
  int v9; // ebx
  int **v10; // rax
  int v11; // r13d
  int i; // esi
  __int64 v13; // rax
  int v14; // edx
  unsigned int v15; // ecx
  __int64 v16; // r12
  const ITEMIDLIST *v17; // rax
  __int64 v18; // rax
  void (__fastcall ***v19)(_QWORD, void *, __int64); // rbx
  unsigned int v21; // [rsp+30h] [rbp-50h]
  int v22; // [rsp+34h] [rbp-4Ch]
  unsigned int v24; // [rsp+3Ch] [rbp-44h]
  __int64 v25; // [rsp+40h] [rbp-40h]
  int v26; // [rsp+48h] [rbp-38h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h]
  __int64 v28; // [rsp+58h] [rbp-28h] BYREF
  void (__fastcall ***v29)(_QWORD, void *, __int64); // [rsp+60h] [rbp-20h] BYREF
  void (__fastcall ***v30)(_QWORD, void *, __int64); // [rsp+68h] [rbp-18h] BYREF
  __int64 v31; // [rsp+70h] [rbp-10h] BYREF

  psfParent = a3;
  v5 = a2;
  v7 = 0;
  if ( a2 )
    v8 = *(_DWORD *)(a4 + 8);
  else
    v8 = *(_DWORD *)(a4 + 12);
  v9 = sub_1802999C8(*(_QWORD *)(a1 + 16), &v26);
  if ( v9 >= 0 )
  {
    v9 = sub_180299CCC(*(_QWORD *)(a1 + 16), v8);
    if ( v9 >= 0 )
    {
      v10 = *(int ***)(a4 + 48);
      if ( *v10 )
        v11 = **v10;
      else
        v11 = 0;
      v31 = 0LL;
      v9 = sub_180299D38(*(_QWORD *)(a1 + 16), v24, (__int64)&stru_1805F3BD0, &v31);
      for ( i = 0; v9 >= 0; ++i )
      {
        if ( i >= v11 )
          break;
        v30 = 0LL;
        v13 = sub_1800A0920(**(_QWORD **)(a4 + 48), i);
        v14 = *(_DWORD *)(v13 + 32);
        v22 = v14;
        v15 = *(_DWORD *)v13;
        v21 = *(_DWORD *)v13;
        if ( v14 == 1 )
        {
          if ( v5 )
            v16 = *(_QWORD *)(v13 + 48);
          else
            v16 = *(_QWORD *)(v13 + 56);
          if ( v16 )
          {
            v17 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 8) + 24LL))(*(_QWORD *)(v13 + 8));
            sub_180006E04(psfParent, v17, 0, &v30);
            v18 = v31;
            v25 = v31;
            if ( v26 == 1 )
            {
              v19 = v30;
              v29 = v30;
              if ( v30 )
              {
                ((void (__fastcall *)(void (__fastcall ***)(_QWORD, void *, __int64)))(*v30)[1])(v30);
                v18 = v25;
              }
              v7 |= 1u;
            }
            else
            {
              v28 = 0LL;
              v7 |= 2u;
              v19 = 0LL;
            }
            v9 = sub_180299F90(v16, (__int64)v19, v18, v21);
            if ( (v7 & 2) != 0 )
            {
              v7 &= ~2u;
              sub_1800E2310(&v28);
            }
            if ( (v7 & 1) != 0 )
            {
              v7 &= ~1u;
              sub_1800E2310((__int64 *)&v29);
            }
            v14 = 1;
            v15 = v21;
          }
          v5 = a2;
        }
        else
        {
          v9 = sub_18029AA48(*(_QWORD *)(a1 + 16), v15, *(_BYTE *)(v13 + 36), *(_DWORD *)(v13 + 40));
          v15 = v21;
          v14 = v22;
        }
        if ( v9 >= 0 )
          v9 = sub_18029A91C(*(_QWORD *)(a1 + 16), v15, v24, v14, 0, v30);
        sub_1800E2310((__int64 *)&v30);
      }
      sub_180005630(&v31);
    }
  }
  return (unsigned int)v9;
}
