/*
 * XREFs of sub_180053530 @ 0x180053530
 * Callers:
 *     sub_1800170CC @ 0x1800170CC (sub_1800170CC.c)
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_1800B8A20 @ 0x1800B8A20 (sub_1800B8A20.c)
 * Callees:
 *     sub_180054040 @ 0x180054040 (sub_180054040.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void *__fastcall sub_180053530(int a1, unsigned __int16 *a2, unsigned __int16 *a3, IMalloc *a4)
{
  size_t v6; // rsi
  void *v7; // rbx
  int v8; // edi
  unsigned int v9; // r14d
  __int64 v10; // r12
  __int64 v11; // rdi
  unsigned __int16 *v12; // rdx
  int v13; // r8d
  unsigned int v14; // r10d
  __int64 v15; // rax
  unsigned __int16 *v16; // r9
  int v17; // r11d
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // eax
  int v21; // edi
  int v22; // eax
  int v23; // edi
  unsigned __int16 *v24; // rcx
  unsigned __int16 *i; // rdx
  __int64 v26; // rax
  size_t v27; // rdi
  char *v28; // r12
  int v29; // edi
  size_t v30; // r13
  unsigned __int16 *v31; // rdx
  int v32; // r10d
  unsigned int v33; // ecx
  __int64 v34; // r8
  unsigned __int16 *v35; // rdx
  int v36; // r9d
  __int64 v37; // r8
  __int64 v38; // r8
  LPVOID v39; // rdx
  int v40; // eax
  void *v41; // rdi
  __int64 v42; // rcx
  __int64 v43; // rcx
  LPMALLOC v45; // r15
  LPMALLOC v46; // rdx
  __int64 lpVtbl_low; // rcx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // [rsp+20h] [rbp-49h]
  size_t Size; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h] BYREF
  LPMALLOC v53; // [rsp+50h] [rbp-19h] BYREF
  LPMALLOC ppMalloc; // [rsp+58h] [rbp-11h] BYREF
  __int64 v55; // [rsp+60h] [rbp-9h] BYREF
  __int64 v56; // [rsp+68h] [rbp-1h] BYREF
  __int64 v57; // [rsp+70h] [rbp+7h] BYREF
  void *v58; // [rsp+78h] [rbp+Fh] BYREF

  v53 = a4;
  LODWORD(v57) = a1;
  v6 = 0LL;
  v7 = 0LL;
  v58 = 0LL;
  if ( a2 )
  {
    v56 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v56);
    v9 = 2;
    v10 = v56;
    if ( v8 >= 0 )
    {
      v11 = 0x10000000LL;
      if ( a2 == a3 )
      {
        v8 = 0;
      }
      else
      {
        v12 = a2;
        v13 = 0;
        v14 = 2;
        do
        {
          v15 = *v12;
          if ( !(_WORD)v15 )
            break;
          v14 += v15;
          ++v13;
          v12 = (unsigned __int16 *)((char *)v12 + v15);
        }
        while ( v12 );
        v16 = a3;
        v17 = 0;
        v18 = 0;
        if ( a3 )
        {
          v18 = 2;
          do
          {
            v19 = *v16;
            if ( !(_WORD)v19 )
              break;
            v18 += v19;
            ++v17;
            v16 = (unsigned __int16 *)((char *)v16 + v19);
          }
          while ( v16 );
        }
        if ( v13 == v17 && v14 == v18 && !memcmp(a2, a3, v14) )
        {
          v8 = 0;
        }
        else
        {
          if ( (**(int (__fastcall ***)(__int64, const IID *, LPVOID *, unsigned __int16 *))v10)(
                 v10,
                 &stru_1805F4748,
                 &pv,
                 v16) < 0 )
            v11 = 0LL;
          else
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v10 + 56LL))(
                 v10,
                 v11,
                 a2,
                 a3);
          v10 = v56;
        }
      }
    }
    if ( v10 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v8 )
    {
      v56 = 0LL;
      if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &stru_1805F47A8, &Size) >= 0 )
      {
        if ( a3 && *a3 )
          v20 = (*(__int64 (__fastcall **)(size_t, unsigned __int16 *, _QWORD, const IID *, __int64 *))(*(_QWORD *)Size + 40LL))(
                  Size,
                  a3,
                  0LL,
                  &stru_1805F47A8,
                  &v56);
        else
          v20 = (**(__int64 (__fastcall ***)(size_t, const IID *, __int64 *))Size)(Size, &stru_1805F47A8, &v56);
        v21 = v20;
        if ( v20 >= 0 && !v56 )
          v21 = -2147467259;
        (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
        if ( v21 >= 0 )
        {
          v57 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &stru_1805F47A8, &Size) >= 0 )
          {
            if ( v53 && LOWORD(v53->lpVtbl) )
              v22 = (*(__int64 (__fastcall **)(size_t, LPMALLOC, _QWORD, const IID *, __int64 *))(*(_QWORD *)Size + 40LL))(
                      Size,
                      v53,
                      0LL,
                      &stru_1805F47A8,
                      &v57);
            else
              v22 = (**(__int64 (__fastcall ***)(size_t, const IID *, __int64 *))Size)(Size, &stru_1805F47A8, &v57);
            v23 = v22;
            if ( v22 >= 0 && !v57 )
              v23 = -2147467259;
            (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
            if ( v23 >= 0 )
            {
              if ( a3 )
              {
                v24 = a3;
                for ( i = a2; ; i = (unsigned __int16 *)((char *)i + v48) )
                {
                  pv = i;
                  if ( !v24 )
                    break;
                  v26 = *v24;
                  if ( !(_WORD)v26 )
                    break;
                  if ( !i )
                    goto LABEL_58;
                  v48 = *i;
                  if ( !(_WORD)v48 )
                    goto LABEL_58;
                  v24 = (unsigned __int16 *)((char *)v24 + v26);
                }
                v27 = (unsigned int)((_DWORD)i - (_DWORD)a2);
                if ( (int)v27 + 2 >= (unsigned int)v27 )
                {
                  v28 = (char *)CoTaskMemAlloc((unsigned int)(v27 + 2));
                  if ( v28 )
                  {
                    Size = 0LL;
                    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                    {
                      Size = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                               ppMalloc,
                               v28);
                      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                    }
                    memset(v28, 0, Size);
                    memcpy(v28, a2, v27);
                    *(_WORD *)&v28[v27] = 0;
                    Size = 0LL;
                    v29 = STORAGE_SHGetDesktopFolderWorker(&Size);
                    v30 = Size;
                    if ( v29 >= 0 )
                    {
                      if ( v28 == (char *)a3 )
                      {
                        v29 = 0;
                      }
                      else
                      {
                        v31 = (unsigned __int16 *)v28;
                        v32 = 0;
                        v33 = 2;
                        do
                        {
                          v34 = *v31;
                          if ( !(_WORD)v34 )
                            break;
                          v33 += v34;
                          ++v32;
                          v31 = (unsigned __int16 *)((char *)v31 + v34);
                        }
                        while ( v31 );
                        v35 = a3;
                        v36 = 0;
                        do
                        {
                          v37 = *v35;
                          if ( !(_WORD)v37 )
                            break;
                          v9 += v37;
                          ++v36;
                          v35 = (unsigned __int16 *)((char *)v35 + v37);
                        }
                        while ( v35 );
                        if ( v32 == v36 && v33 == v9 && !memcmp(v28, a3, v33) )
                        {
                          v29 = 0;
                        }
                        else
                        {
                          if ( (**(int (__fastcall ***)(size_t, const IID *, __int64 *))v30)(v30, &stru_1805F4748, &v55) < 0 )
                          {
                            v49 = 0LL;
                          }
                          else
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
                            v49 = 0x10000000LL;
                          }
                          v29 = (*(__int64 (__fastcall **)(size_t, __int64, char *, unsigned __int16 *))(*(_QWORD *)v30 + 56LL))(
                                  v30,
                                  v49,
                                  v28,
                                  a3);
                          v30 = Size;
                        }
                      }
                    }
                    if ( v30 )
                    {
                      Size = 0LL;
                      (*(void (__fastcall **)(size_t))(*(_QWORD *)v30 + 16LL))(v30);
                    }
                    CoTaskMemFree(v28);
                    if ( !v29 )
                    {
                      v39 = pv;
                      if ( pv )
                      {
                        pv = 0LL;
                        LODWORD(v50) = 1;
                        v40 = sub_180054040(v56, v39, v38, v57, v50, 0LL, &pv);
                        v41 = pv;
                        if ( v40 >= 0 )
                        {
                          sub_18008C0D4(v53, pv, &v58);
                          v7 = v58;
                        }
                        CoTaskMemFree(v41);
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_58:
          v42 = v57;
          if ( v57 )
          {
            v57 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
          }
        }
      }
      v43 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
    }
    else if ( !(_DWORD)v57 || (v57 & 0x3000) != 0 )
    {
      v45 = v53;
      if ( v53 )
      {
        v46 = v53;
        do
        {
          lpVtbl_low = LOWORD(v46->lpVtbl);
          if ( !(_WORD)lpVtbl_low )
            break;
          v9 += lpVtbl_low;
          v46 = (LPMALLOC)((char *)v46 + lpVtbl_low);
        }
        while ( v46 );
        v7 = CoTaskMemAlloc(v9);
        if ( v7 )
        {
          if ( CoGetMalloc(1u, &v53) >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(LPMALLOC, void *))v53->lpVtbl[2].QueryInterface)(v53, v7);
            ((void (__fastcall *)(LPMALLOC))v53->lpVtbl->Release)(v53);
          }
          memset(v7, 0, v6);
          memcpy(v7, v45, v9);
        }
      }
      else
      {
        v7 = 0LL;
      }
    }
  }
  CoTaskMemFree(0LL);
  return v7;
}
