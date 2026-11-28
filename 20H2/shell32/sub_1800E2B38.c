/*
 * XREFs of sub_1800E2B38 @ 0x1800E2B38
 * Callers:
 *     sub_1800F97C4 @ 0x1800F97C4 (sub_1800F97C4.c)
 *     sub_1800F9B68 @ 0x1800F9B68 (sub_1800F9B68.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     sub_1800E06B4 @ 0x1800E06B4 (sub_1800E06B4.c)
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 *     sub_1800E2E44 @ 0x1800E2E44 (sub_1800E2E44.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     sub_1800E305C @ 0x1800E305C (sub_1800E305C.c)
 *     sub_1800E7D80 @ 0x1800E7D80 (sub_1800E7D80.c)
 *     sub_1800F9354 @ 0x1800F9354 (sub_1800F9354.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043D994 @ 0x18043D994 (sub_18043D994.c)
 *     sub_18043DDD0 @ 0x18043DDD0 (sub_18043DDD0.c)
 *     sub_18043DE4C @ 0x18043DE4C (sub_18043DE4C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E2B38(__int64 a1, IShellFolder *a2, unsigned int a3, __int64 a4)
{
  int *v6; // rbx
  int v7; // edi
  int v8; // eax
  char *v9; // rsi
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  _WORD *v13; // rcx
  int v14; // r15d
  int i; // esi
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // r12
  int v19; // eax
  int v21; // eax
  int v22; // eax
  void *v23; // rcx
  __int64 v24; // rax
  int *v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v29; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  _WORD v31[272]; // [rsp+60h] [rbp-A0h] BYREF
  void *v32[2]; // [rsp+280h] [rbp+180h] BYREF
  _WORD v33[272]; // [rsp+290h] [rbp+190h] BYREF
  void *v34[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String1[272]; // [rsp+4C0h] [rbp+3C0h] BYREF

  psf = a2;
  v26 = a4;
  v6 = sub_180069C30(552, 3);
  v25 = v6;
  if ( v6 )
  {
    v34[0] = 0LL;
    v33[0] = 0;
    if ( sub_1800E0648(v34, 20) )
    {
      v7 = sub_1800E067C((__int64 *)&v25, v33);
      if ( v7 >= 0 )
      {
        if ( psf && v26 )
        {
          ((void (*)(void))psf->lpVtbl->AddRef)();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 40LL))(v26);
        }
        else
        {
          v8 = sub_1800F9354(a3, &psf, &v26);
        }
        v7 = v8;
        if ( !v8 )
        {
          while ( 1 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, __int64 *))(*(_QWORD *)v26 + 24LL))(
                   v26,
                   1LL,
                   &v29,
                   &v27) )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
              ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
              goto LABEL_21;
            }
            if ( (int)sub_1800E2EEC(psf) >= 0 )
              break;
LABEL_19:
            CoTaskMemFree(v29);
          }
          v9 = (char *)pv;
          if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
            v9 = (char *)pv + 4;
          if ( (int)sub_1800E2E44(psf, v29, &qword_180602B70, String1, 270) >= 0 )
          {
            if ( CompareStringW(0x7Fu, 1u, String1, -1, L"Internal", -1) == 2 )
            {
              v13 = v33;
LABEL_17:
              sub_1800E305C(v13, v9);
              goto LABEL_18;
            }
            if ( String1[0] )
            {
              v21 = sub_18043D994((unsigned int)&v25, v10, v11, v12, (__int64)v9);
              if ( v21 == -1 )
              {
                v32[0] = 0LL;
                v31[0] = 0;
                if ( sub_1800E0648(v32, 5)
                  && (int)sub_180055790(v31, 270LL, (__int64)String1) >= 0
                  && (int)sub_1800E305C(v31, v9) >= 0 )
                {
                  v22 = sub_1800E067C((__int64 *)&v25, v31);
                  v23 = v32[0];
                  if ( v22 >= 0 )
                    v23 = 0LL;
                  v32[0] = v23;
                }
                sub_1800E0844(v32);
                if ( v32[0] )
                  sub_1800E0844(v32);
                goto LABEL_18;
              }
              v24 = sub_1800A0920((__int64)v6, v21);
              if ( v24 )
              {
                v13 = (_WORD *)v24;
                goto LABEL_17;
              }
            }
          }
LABEL_18:
          CoTaskMemFree(pv);
          goto LABEL_19;
        }
LABEL_21:
        v14 = *v6;
        for ( i = 0; i < v14; ++i )
        {
          v16 = sub_1800A0920((__int64)v6, i);
          v17 = v16;
          if ( !v16 )
            continue;
          v18 = v16 + 544;
          if ( !*(_QWORD *)(v16 + 544) )
            continue;
          if ( i )
          {
            if ( (int)sub_18043DE4C(v16, &v27) >= 0 )
            {
LABEL_27:
              sub_1800E7D80(a1, v27, v18);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
              continue;
            }
            v19 = sub_18043DDD0(v17, &v27);
          }
          else
          {
            v19 = sub_1800E06B4((__int64)hInstance, 0x15u, &v27);
          }
          if ( v19 >= 0 )
            goto LABEL_27;
        }
        v34[0] = 0LL;
      }
    }
    else
    {
      v7 = -2147024882;
    }
    sub_1800A75B0(v6, (unsigned int (__fastcall *)(__int64, __int64))sub_1800E0820, 0LL);
    sub_1800E0844(v34);
    if ( v34[0] )
      sub_1800E0844(v34);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
