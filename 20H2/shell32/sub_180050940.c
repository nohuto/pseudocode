/*
 * XREFs of sub_180050940 @ 0x180050940
 * Callers:
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 * Callees:
 *     sub_1800170CC @ 0x1800170CC (sub_1800170CC.c)
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180047F6C @ 0x180047F6C (sub_180047F6C.c)
 *     sub_18004C4BC @ 0x18004C4BC (sub_18004C4BC.c)
 *     sub_18004C6A4 @ 0x18004C6A4 (sub_18004C6A4.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A4C1C @ 0x1800A4C1C (sub_1800A4C1C.c)
 *     sub_1800AAB68 @ 0x1800AAB68 (sub_1800AAB68.c)
 *     sub_1800AAC24 @ 0x1800AAC24 (sub_1800AAC24.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027FE04 @ 0x18027FE04 (sub_18027FE04.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180050940(__int64 a1, ITEMIDLIST *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  ITEMIDLIST *v6; // r12
  __int64 v7; // r13
  unsigned int v8; // esi
  char *v9; // r14
  size_t v10; // rbx
  unsigned int i; // ebx
  unsigned int j; // ebx
  char v13; // bl
  unsigned int v14; // edi
  __int64 v15; // rbx
  IUnknown *v16; // rsi
  int v17; // r15d
  __int64 v18; // r15
  __int64 v19; // r12
  int (__fastcall ***v20)(_QWORD, void *, __int64 ***); // rbx
  IUnknown *v21; // rdi
  BOOL v22; // esi
  LPVOID v23; // r13
  LPVOID v24; // r12
  unsigned int v25; // edi
  __int64 (__fastcall **v26)(); // rbx
  __int64 v27; // rcx
  IUnknown **v28; // rdi
  IUnknown *v29; // rcx
  LPMALLOC v30; // rbx
  __int64 v31; // rsi
  int v32; // eax
  __int64 v33; // r15
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rax
  char v37; // [rsp+30h] [rbp-89h]
  int v38; // [rsp+34h] [rbp-85h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-69h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-59h] BYREF
  __int64 **v45; // [rsp+68h] [rbp-51h] BYREF
  __int64 v46; // [rsp+70h] [rbp-49h]
  LPVOID v47; // [rsp+78h] [rbp-41h] BYREF
  __int64 v48; // [rsp+80h] [rbp-39h]
  LPVOID v49; // [rsp+88h] [rbp-31h] BYREF
  __int64 v50; // [rsp+90h] [rbp-29h] BYREF
  LPVOID v51; // [rsp+98h] [rbp-21h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned int v54; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v55; // [rsp+B4h] [rbp-5h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-1h] BYREF
  char v57[4]; // [rsp+C0h] [rbp+7h] BYREF
  char v58[4]; // [rsp+C4h] [rbp+Bh] BYREF

  v4 = a4;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = 0LL;
  v54 = 0;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 56LL))(a3, &v54) >= 0 && is_mul_ok(v54, 8uLL) )
    {
      v9 = (char *)CoTaskMemAlloc(8LL * v54);
      if ( v9 )
      {
        v10 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v9);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset(v9, 0, v10);
        for ( i = 0; i < v54; ++i )
          (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)a3 + 64LL))(a3, i, &v9[8 * i]);
      }
    }
  }
  v55 = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v55);
  v38 = 0;
  if ( !v55 )
    goto LABEL_9;
  do
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v4 + 64LL))(v4, v8, &punk) < 0 )
      goto LABEL_46;
    v13 = 1;
    v37 = 1;
    v14 = 0;
    if ( !v8 )
      goto LABEL_24;
    while ( 1 )
    {
      v56 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, v14, &v56) < 0 )
        goto LABEL_19;
      v15 = v56;
      if ( v56 )
        break;
LABEL_20:
      if ( v15 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( ++v14 >= v8 )
      {
        v13 = 1;
        goto LABEL_24;
      }
    }
    v16 = punk;
    v17 = 0;
    if ( ((unsigned int (__fastcall *)(IUnknown *, __int64, __int64, char *))punk->lpVtbl[2].AddRef)(
           punk,
           v56,
           0x10000000LL,
           v57)
      || ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))v16->lpVtbl->QueryInterface)(v16, &unk_1805F4690, &v52) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v52 + 32LL))(v52, 0LL, 0LL, &v51) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v15)(v15, &unk_1805F4690, &v50) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v50 + 32LL))(v50, 0LL, 0LL, &v49) >= 0 )
        {
          v17 = sub_1800AAC24(v51, v49, 0xFFFFFFFFLL);
          CoTaskMemFree(v49);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      CoTaskMemFree(v51);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    if ( !v17 )
    {
LABEL_18:
      v8 = v38;
      v4 = a4;
LABEL_19:
      v15 = v56;
      goto LABEL_20;
    }
    v13 = 0;
    v37 = 0;
    sub_18001DEC0(&v56);
    v8 = v38;
LABEL_24:
    v18 = 0LL;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v18 >= v54 )
        {
          v8 = v38;
          v13 = v37;
          v6 = a2;
          v7 = a1;
          goto LABEL_55;
        }
        v19 = (unsigned int)v18;
        v20 = *(int (__fastcall ****)(_QWORD, void *, __int64 ***))&v9[8 * v18];
        if ( v20 )
        {
          v21 = punk;
          v22 = 0;
          if ( !((unsigned int (__fastcall *)(IUnknown *, _QWORD, __int64, char *))punk->lpVtbl[2].AddRef)(
                  punk,
                  *(_QWORD *)&v9[8 * v18],
                  0x10000000LL,
                  v58)
            && ((__int64 (__fastcall *)(IUnknown *, void *, LPITEMIDLIST *))v21->lpVtbl->QueryInterface)(
                 v21,
                 &unk_1805F4690,
                 &ppidl) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(
                   ppidl,
                   0LL,
                   0LL,
                   &v47) >= 0 )
            {
              if ( (**v20)(v20, &unk_1805F4690, &v45) >= 0 )
              {
                if ( ((int (__fastcall *)(__int64 **, _QWORD, _QWORD, LPVOID *))(*v45)[4])(v45, 0LL, 0LL, &pv) >= 0 )
                {
                  v23 = pv;
                  v24 = v47;
                  v22 = 1;
                  v25 = 0;
                  v26 = &off_1805AFE18;
                  do
                  {
                    if ( !v22 )
                      break;
                    if ( *((_DWORD *)v26 + 2) )
                      v22 = ((__int64 (__fastcall *)(LPVOID, LPVOID, _QWORD))*v26)(v24, v23, *((unsigned int *)v26 - 2)) == 0;
                    ++v25;
                    v26 += 3;
                  }
                  while ( v25 < 9 );
                  CoTaskMemFree(pv);
                  v19 = (unsigned int)v18;
                }
                ((void (__fastcall *)(__int64 **))(*v45)[2])(v45);
              }
              CoTaskMemFree(v47);
            }
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
            if ( v22 )
              break;
          }
        }
        v18 = (unsigned int)(v18 + 1);
      }
      v27 = *(_QWORD *)&v9[8 * v19];
      *(_QWORD *)&v9[8 * v19] = 0LL;
      if ( v27 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      v7 = a1;
      v6 = a2;
      v8 = v38;
    }
    else
    {
LABEL_55:
      if ( v13 && SHGetIDListFromObject(punk, (LPITEMIDLIST *)&ppMalloc) >= 0 )
      {
        v30 = ppMalloc;
        if ( !ILIsEqual((LPCITEMIDLIST)ppMalloc, v6) || !(unsigned int)sub_1800AAC24(v30, v6, 4294967294LL) )
          sub_180047F6C((__int64 (__fastcall *)())v7, ppMalloc, v6, 3);
        CoTaskMemFree(ppMalloc);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    v4 = a4;
LABEL_46:
    v38 = ++v8;
  }
  while ( v8 < v55 );
LABEL_9:
  if ( v9 )
  {
    for ( j = 0; j < v54; ++j )
    {
      v28 = (IUnknown **)&v9[8 * j];
      if ( *v28 && SHGetIDListFromObject(*v28, &ppidl) >= 0 )
      {
        v31 = sub_18004C4BC(v7, ppidl, v6);
        if ( v31 )
        {
          if ( *(_QWORD *)(v7 + 40) )
          {
            v47 = (LPVOID)(v7 + 72);
            v48 = 0LL;
            while ( 1 )
            {
              LOBYTE(v32) = sub_180018930((__int64 ***)&v47);
              if ( !v32 )
                break;
              v33 = v48;
              if ( v48 )
                v33 = v48 + 8;
              if ( (unsigned int)sub_1800AAB68(*(_QWORD *)(v31 + 88), *(_QWORD *)(v33 + 8), 0LL) )
                sub_1800170CC(v31, *(_QWORD *)(v33 + 8));
            }
          }
          if ( (int)sub_1800A4C1C(v7, v6, v31) >= 0 )
          {
            v45 = (__int64 **)(v7 + 80);
            v46 = 0LL;
            while ( 1 )
            {
              LOBYTE(v34) = sub_18004C6A4(&v45);
              if ( !v34 )
                break;
              v36 = v46 + 8;
              if ( !v46 )
                v36 = 0LL;
              if ( v36 == v31 )
              {
                sub_18027FE04(v35);
                break;
              }
            }
          }
        }
        CoTaskMemFree(ppidl);
      }
      v29 = *v28;
      *v28 = 0LL;
      if ( v29 )
        ((void (__fastcall *)(IUnknown *))v29->lpVtbl->Release)(v29);
    }
    CoTaskMemFree(v9);
  }
}
