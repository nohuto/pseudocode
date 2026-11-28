/*
 * XREFs of sub_180555B94 @ 0x180555B94
 * Callers:
 *     sub_180556024 @ 0x180556024 (sub_180556024.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805554B8 @ 0x1805554B8 (sub_1805554B8.c)
 *     sub_18055558C @ 0x18055558C (sub_18055558C.c)
 *     sub_18055560C @ 0x18055560C (sub_18055560C.c)
 *     sub_180555758 @ 0x180555758 (sub_180555758.c)
 *     sub_180555874 @ 0x180555874 (sub_180555874.c)
 *     sub_180555A94 @ 0x180555A94 (sub_180555A94.c)
 */

__int64 __fastcall sub_180555B94(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v3; // rbx
  int v4; // r12d
  int v6; // r15d
  unsigned int v7; // r14d
  unsigned int v8; // edi
  int v9; // r13d
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *, _DWORD *); // rax
  unsigned int v14; // eax
  _WORD *v15; // rcx
  __int64 v16; // r9
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rax
  int v22; // r12d
  _DWORD *v23; // r15
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(__int64, __int64, __int64 *, _DWORD *); // rax
  _QWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  LPVOID lpMem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+3Ch] [rbp-C4h]
  unsigned int v35; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v36; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  __int64 v40[4]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v41[148]; // [rsp+80h] [rbp-80h] BYREF

  v40[1] = *(_QWORD *)(a1 + 72);
  v3 = 0LL;
  v4 = a3;
  v40[2] = *(_QWORD *)(a1 + 48);
  v34 = a3;
  v6 = 0;
  v40[0] = 0LL;
  v7 = 0;
  lpMem = 0LL;
  v8 = sub_180555758((_QWORD *)a1, a2);
  if ( v8 )
    goto LABEL_85;
  *(_DWORD *)(a1 + 32) = v4;
  v9 = v4 & 3;
  if ( v9 == 2 )
  {
    v10 = *(_QWORD *)(a1 + 72);
    v11 = *(_QWORD *)(a1 + 48);
    v12 = *(_QWORD *)(a1 + 8);
    v37 = 0LL;
    v38 = v10;
    v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, _DWORD *))(a1 + 56);
    v39 = v11;
    v8 = v13(v11, v12, &v37, v41);
    if ( v8 - 2 > 1 )
    {
      if ( v8 || (v8 = sub_180555A94(a1, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 8), v41, &v33)) != 0 )
      {
LABEL_25:
        sub_18055558C((__int64)&v37);
        goto LABEL_85;
      }
      if ( v33 )
        v7 = v33;
    }
    sub_18055558C((__int64)&v37);
  }
  v14 = sub_18055560C(a1, v40, &lpMem);
  v16 = 0LL;
  v8 = v14;
  if ( v14 )
  {
LABEL_84:
    v3 = lpMem;
    goto LABEL_85;
  }
LABEL_10:
  v3 = lpMem;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v6 )
        goto LABEL_42;
      if ( !sub_180555874((__int64)v15, v3) )
      {
        v20 = sub_180555A94(a1, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 8), v3, &v35);
        v16 = 0LL;
        v8 = v20;
        if ( v20 )
          goto LABEL_85;
        v8 = v35;
        goto LABEL_37;
      }
      if ( *((_WORD *)v3 + 22) == 46
        && (*((_WORD *)v3 + 23) == (_WORD)v16 || *((_WORD *)v3 + 23) == 46 && *((_WORD *)v3 + 24) == (_WORD)v16) )
      {
        goto LABEL_37;
      }
      v8 = sub_1805554B8(a1, (_WORD *)v3 + 22);
      if ( v8 )
        goto LABEL_85;
      if ( (v4 & 2) != 0 )
      {
        v8 = sub_180555A94(a1, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 8), v3, &v33);
        if ( v8 )
          goto LABEL_85;
        if ( v33 && v33 != 3 && !v7 )
          v7 = v33;
      }
      v17 = sub_180040F50(0x18uLL);
      v18 = v17;
      if ( v17 )
      {
        *v17 = *(_QWORD *)a1;
        v17[1] = v40[0];
        v17[2] = v3;
      }
      else
      {
        v18 = 0LL;
      }
      if ( !v18 )
      {
        v8 = 14;
        goto LABEL_85;
      }
      *(_QWORD *)a1 = v18;
      lpMem = 0LL;
      v40[0] = 0LL;
      v19 = sub_18055560C(a1, v40, &lpMem);
      v8 = v19;
      if ( v19 == 2 )
        break;
      v16 = 0LL;
      if ( !v19 )
        goto LABEL_10;
      if ( v19 != 3 )
        goto LABEL_84;
      v3 = lpMem;
LABEL_37:
      if ( v8 )
      {
        if ( v8 == 18 )
          goto LABEL_45;
        if ( v8 != 3 && !v7 )
          v7 = v8;
      }
LABEL_42:
      if ( v8 != 18 && v8 != 3 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, __int64))(a1 + 64))(
               *(_QWORD *)(a1 + 48),
               v40[0],
               v3,
               v16);
        v16 = 0LL;
      }
LABEL_45:
      if ( v8 )
        goto LABEL_46;
      v6 = v16;
    }
    v3 = lpMem;
    v8 = 18;
LABEL_46:
    sub_1800687A0(v3);
    v3 = 0LL;
    sub_18055558C((__int64)v40);
    if ( v8 != 18 && v8 != 3 )
      goto LABEL_85;
    v21 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      v22 = 0;
    }
    else
    {
      v22 = 1;
      if ( v9 )
        break;
    }
    v23 = 0LL;
    if ( v22 )
    {
      v24 = *(_QWORD *)(a1 + 72);
      v25 = *(_QWORD *)(a1 + 8);
      v37 = 0LL;
      v26 = *(_QWORD *)(a1 + 48);
      v38 = v24;
      v27 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, _DWORD *))(a1 + 56);
      v39 = v26;
      v8 = v27(v26, v25, &v37, v41);
      if ( v8 - 2 > 1 )
      {
        if ( v8 )
          goto LABEL_25;
        v23 = v41;
      }
      sub_18055558C((__int64)&v37);
    }
    else if ( v21 )
    {
      v23 = *(_DWORD **)(v21 + 16);
    }
    if ( v8 - 2 <= 1 )
    {
      v8 = 0;
    }
    else
    {
      if ( (v34 & 2) != 0 )
      {
        v8 = 0;
        goto LABEL_70;
      }
      v8 = sub_180555A94(a1, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 8), v23, &v36);
      if ( v8 )
        goto LABEL_85;
      v8 = v36;
    }
    if ( v8 && v8 != 3 && !v7 )
      v7 = v8;
LABEL_70:
    if ( v22 )
      break;
    v28 = *(_QWORD **)a1;
    v3 = *(_DWORD **)(*(_QWORD *)a1 + 16LL);
    v40[0] = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
    *(_QWORD *)a1 = *v28;
    sub_1800687A0(v28);
    v29 = *(_QWORD *)(a1 + 16) - 1LL;
    if ( *(_QWORD *)(a1 + 16) == 1LL )
    {
      v16 = 0LL;
    }
    else
    {
      v30 = *(_QWORD *)(a1 + 8);
      v16 = 0LL;
      v15 = (_WORD *)(v30 + 2 * v29);
      while ( *v15 != 92 )
      {
        --v15;
        if ( !--v29 )
          goto LABEL_78;
      }
      *(_WORD *)(v30 + 2 * v29) = 0;
    }
LABEL_78:
    LOBYTE(v4) = v34;
    v6 = 1;
    *(_QWORD *)(a1 + 16) = v29;
  }
  if ( v7 )
  {
    v8 = v7;
  }
  else if ( v8 == 18 || v8 == 3 )
  {
    v8 = 0;
  }
LABEL_85:
  sub_1800687A0(v3);
  sub_18055558C((__int64)v40);
  return v8;
}
