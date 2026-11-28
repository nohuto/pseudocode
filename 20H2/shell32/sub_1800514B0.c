/*
 * XREFs of sub_1800514B0 @ 0x1800514B0
 * Callers:
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 * Callees:
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_18004F910 @ 0x18004F910 (sub_18004F910.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180050844 @ 0x180050844 (sub_180050844.c)
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_1800A36B8 @ 0x1800A36B8 (sub_1800A36B8.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800BD128 @ 0x1800BD128 (sub_1800BD128.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278CF4 @ 0x180278CF4 (sub_180278CF4.c)
 *     sub_180279348 @ 0x180279348 (sub_180279348.c)
 */

__int64 __fastcall sub_1800514B0(__int64 a1, int a2, ITEMIDLIST *a3, _DWORD *a4, unsigned int a5, int a6, __int64 a7)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // r15
  __int64 v12; // r14
  _QWORD *v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rsi
  HRESULT v19; // ebx
  IUnknown *v20; // rbx
  _QWORD *v21; // rbx
  __int64 v22; // rdi
  int v23; // r14d
  unsigned __int16 *v24; // rsi
  __int64 v25; // rax
  int v26; // eax
  int v27; // ebx
  unsigned __int16 *v28; // rbx
  _QWORD *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rsi
  const ITEMIDLIST *v32; // rbx
  _QWORD *v33; // r14
  _QWORD *v34; // r15
  int v35; // ebx
  IUnknown *v36; // rcx
  LPITEMIDLIST v38; // rax
  __int64 v39; // r14
  __int64 v40; // r15
  int v41; // eax
  __int64 v42; // rcx
  int v43; // ebx
  _WORD *v44; // rax
  int v45; // eax
  __int64 v46; // rax
  LPITEMIDLIST v47; // rax
  __int64 **v49; // [rsp+38h] [rbp-89h] BYREF
  __int64 v50; // [rsp+40h] [rbp-81h]
  _QWORD *v51; // [rsp+48h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-71h] BYREF
  IUnknown *ppunk; // [rsp+58h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-61h] BYREF
  __int64 v55; // [rsp+68h] [rbp-59h] BYREF
  __int64 v56; // [rsp+70h] [rbp-51h] BYREF
  _QWORD *v57; // [rsp+78h] [rbp-49h] BYREF
  IUnknown *v58; // [rsp+80h] [rbp-41h] BYREF
  __int64 v59; // [rsp+88h] [rbp-39h] BYREF
  int v60; // [rsp+90h] [rbp-31h] BYREF
  int v61; // [rsp+94h] [rbp-2Dh] BYREF
  int v62; // [rsp+98h] [rbp-29h] BYREF
  _QWORD *v63; // [rsp+A0h] [rbp-21h]
  _QWORD *v64; // [rsp+A8h] [rbp-19h]
  __int64 v65; // [rsp+B0h] [rbp-11h]
  LPVOID lpMem; // [rsp+B8h] [rbp-9h]

  v7 = *(_QWORD **)(a1 + 40);
  v8 = (_QWORD *)(a1 + 40);
  v57 = (_QWORD *)(a1 + 40);
  v12 = a1;
  if ( !v7 )
  {
    sub_1800BD128(a1 + 40);
    v7 = (_QWORD *)*v8;
    if ( !*v8 )
      return 0LL;
  }
  if ( !a3 || !a3->mkid.cb )
  {
    v51 = v7;
    goto LABEL_7;
  }
  v51 = 0LL;
  v13 = (_QWORD *)sub_180053E00(v7, a3);
  if ( !v13 )
  {
    if ( (int)sub_1800A36B8(v7) >= 0 )
    {
      v13 = (_QWORD *)sub_1801119B0(64LL, &unk_1806D9678);
      if ( v13 )
      {
        *v13 = 0LL;
        v13[1] = 0LL;
        v13[2] = 0LL;
        v13[3] = 0LL;
        v13[4] = 0LL;
        v13[7] = 0LL;
        v13[5] = 0LL;
        v13[6] = 0LL;
        v38 = ILCloneFirst(a3);
        v13[2] = v38;
        v13[4] = v7;
        if ( v38 )
        {
          *v13 = v7[4];
          v7[4] = v13;
          goto LABEL_5;
        }
        sub_180278CF4(v13);
      }
    }
    return 0LL;
  }
LABEL_5:
  ++*((_DWORD *)v13 + 2);
  if ( (int)sub_180053B70((int)v13 + 8, 1, (unsigned int)a3 + a3->mkid.cb, (unsigned int)&v51, 0LL) < 0 )
    return 0LL;
  v7 = v51;
LABEL_7:
  if ( (a2 & 0x10000001) != 0x10000001 )
  {
    v14 = sub_1801119B0(24LL, &unk_1806D9678);
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      *(_OWORD *)(v14 + 8) = 0LL;
      *(_DWORD *)(v14 + 8) = a2;
      *(_QWORD *)(v14 + 16) = a7;
      *(_QWORD *)v14 = v7[5];
      v7[5] = v14;
      goto LABEL_10;
    }
    return 0LL;
  }
  v7[6] = a7;
LABEL_10:
  v15 = v51;
  punk = 0LL;
  v16 = v51[3];
  if ( v16 )
  {
    if ( !*(_QWORD *)(v16 + 16) )
    {
      v39 = *(_QWORD *)(v16 + 24);
      if ( v39 )
      {
        v40 = *(_QWORD *)(v16 + 8);
        v41 = sub_1800A36B8(*(_QWORD *)(v16 + 24));
        if ( v41 >= 0 )
        {
          v42 = *(_QWORD *)(v39 + 16);
          ++*(_DWORD *)v39;
          v41 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const IID *, __int64))(*(_QWORD *)v42 + 40LL))(
                  v42,
                  v40,
                  0LL,
                  &stru_1805F47A8,
                  v16 + 16);
        }
        v8 = v57;
      }
      else
      {
        v41 = STORAGE_SHGetDesktopFolderWorker(v16 + 16);
      }
      v12 = a1;
      if ( v41 < 0 )
        goto LABEL_61;
      ++*(_DWORD *)v16;
      v16 = v15[3];
    }
    v17 = v15[1];
    v18 = *(_QWORD *)(v16 + 16);
    v19 = CShellItem_CreateInstance(0LL, &unk_1805F4690, &ppunk);
    if ( v19 >= 0 )
    {
      v19 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64))ppunk->lpVtbl[1].QueryInterface)(
              ppunk,
              0LL,
              v18,
              v17);
      if ( v19 >= 0 )
        v19 = ((__int64 (__fastcall *)(IUnknown *, const IID *, IUnknown **))ppunk->lpVtbl->QueryInterface)(
                ppunk,
                &stru_1805F46A0,
                &punk);
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
  }
  else
  {
    v19 = SHCreateItemFromIDList(&pidl, &stru_1805F46A0, (void **)&punk);
  }
  if ( v19 >= 0 )
  {
    sub_18004E480(v12, (int (__fastcall ***)(__int64, void *, __int64 *))punk, 1);
    if ( a6 )
    {
      ppunk = 0LL;
      IUnknown_Set(&ppunk, punk);
      while ( 1 )
      {
        if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v58) < 0 )
        {
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          goto LABEL_61;
        }
        v20 = v58;
        ((void (__fastcall *)(IUnknown *, __int64, int *))v58->lpVtbl[2].QueryInterface)(v58, 0x20000000LL, &v61);
        if ( v61 )
        {
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, void *, _QWORD **))v20->lpVtbl[1].QueryInterface)(
                 v20,
                 0LL,
                 &unk_1805F4668,
                 &unk_1805F4600,
                 &v57) >= 0 )
            break;
        }
LABEL_59:
        IUnknown_Set(&ppunk, v58);
        ((void (__fastcall *)(IUnknown *))v58->lpVtbl->Release)(v58);
      }
      pv = 0LL;
      if ( (int)sub_180050844(v20, (LPITEMIDLIST *)&pv) < 0 )
      {
        if ( (int)sub_1800C8618(v20, &unk_1805F4658, &v59) < 0
          || (v43 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v59 + 40LL))(v59, &pv),
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59),
              v43 < 0) )
        {
LABEL_58:
          (*(void (__fastcall **)(_QWORD *))(*v57 + 16LL))(v57);
          goto LABEL_59;
        }
      }
      v21 = (_QWORD *)*v8;
      v22 = 0LL;
      v56 = 0LL;
      v23 = 268435457;
      v24 = (unsigned __int16 *)pv;
      if ( pv && *(_WORD *)pv )
      {
        v51 = 0LL;
        v25 = sub_180053E00(v21, pv);
        if ( v25 )
        {
          ++*(_DWORD *)(v25 + 8);
          v24 = (unsigned __int16 *)((char *)v24 + *v24);
          if ( (int)sub_180053B70((int)v25 + 8, 0, (_DWORD)v24, (unsigned int)&v51, (__int64)&v60) >= 0 )
          {
            v26 = v60;
            v21 = v51;
LABEL_28:
            if ( (v26 & 0x10000001) != 0 )
            {
              v23 = v26 & 1 | 0x10000000;
            }
            else
            {
              v21 = 0LL;
              v51 = 0LL;
            }
            if ( v21 )
            {
              v62 = v23;
              v64 = v21 + 5;
              v63 = v21;
              lpMem = 0LL;
              v65 = 0LL;
              v27 = sub_18004F910((unsigned int *)&v62, &v56);
              if ( lpMem )
              {
                sub_1800A7830(lpMem);
                sub_1800B0EB0(0LL);
              }
              v22 = v56;
              if ( v27 >= 0 )
              {
                if ( v56 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 8LL))(v56);
                  v28 = (unsigned __int16 *)pv;
                  v29 = (_QWORD *)*v8;
                  if ( pv && *(_WORD *)pv )
                  {
                    v51 = 0LL;
                    v30 = sub_180053E00(v29, pv);
                    if ( !v30 )
                      goto LABEL_43;
                    ++*(_DWORD *)(v30 + 8);
                    if ( (int)sub_180053B70((int)v30 + 8, 0, (unsigned int)v28 + *v28, (unsigned int)&v51, 0LL) < 0 )
                      goto LABEL_43;
                    v29 = v51;
                  }
                  else
                  {
                    v51 = (_QWORD *)*v8;
                  }
                  if ( v22 == v29[6] )
                  {
                    v29[6] = 0LL;
LABEL_42:
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                  }
                  else
                  {
                    v50 = 0LL;
                    v49 = (__int64 **)(v29 + 5);
                    while ( 1 )
                    {
                      LOBYTE(v45) = sub_180018930(&v49);
                      if ( !v45 )
                        break;
                      if ( v50 )
                        v46 = v50 + 8;
                      else
                        v46 = 0LL;
                      if ( *(_QWORD *)(v46 + 8) == v22 )
                      {
                        sub_180279348(&v49);
                        goto LABEL_42;
                      }
                    }
                  }
                }
              }
            }
LABEL_43:
            if ( (*(int (__fastcall **)(_QWORD *, __int64 *))(*v57 + 24LL))(v57, &v55) < 0 )
              CShellItemArray_CreateInstance(0LL, &stru_1805F5500, &v55);
            v31 = v55;
            if ( !v55 )
            {
              v12 = a1;
              goto LABEL_53;
            }
            v32 = (const ITEMIDLIST *)pv;
            v33 = (_QWORD *)*v8;
            if ( pv && *(_WORD *)pv )
            {
              v56 = 0LL;
              v34 = (_QWORD *)sub_180053E00(v33, pv);
              if ( !v34 )
              {
                if ( (int)sub_1800A36B8(v33) < 0 )
                  goto LABEL_52;
                v34 = (_QWORD *)sub_1801119B0(64LL, &unk_1806D9678);
                if ( !v34 )
                  goto LABEL_52;
                *v34 = 0LL;
                v34[1] = 0LL;
                v34[2] = 0LL;
                v34[3] = 0LL;
                v34[4] = 0LL;
                v34[7] = 0LL;
                v34[5] = 0LL;
                v34[6] = 0LL;
                v47 = ILCloneFirst(v32);
                v34[2] = v47;
                v34[4] = v33;
                if ( !v47 )
                {
                  sub_180278CF4(v34);
                  goto LABEL_52;
                }
                *v34 = v33[4];
                v33[4] = v34;
              }
              ++*((_DWORD *)v34 + 2);
              if ( (int)sub_180053B70((int)v34 + 8, 1, (unsigned int)v32 + v32->mkid.cb, (unsigned int)&v56, 0LL) < 0 )
              {
LABEL_52:
                v12 = a1;
                sub_180050940(a1, (ITEMIDLIST *)pv, v22, v55);
                v31 = v55;
                v8 = (_QWORD *)(a1 + 40);
LABEL_53:
                v55 = 0LL;
                if ( v31 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
                if ( v22 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                CoTaskMemFree(pv);
                goto LABEL_58;
              }
              v33 = (_QWORD *)v56;
            }
            v33[6] = v31;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 8LL))(v55);
            goto LABEL_52;
          }
        }
        v51 = v21;
        v44 = (unsigned __int16 *)((char *)v24 + *v24);
        if ( v44 && *v44 )
          v26 = 4;
        else
          v26 = 6;
      }
      else
      {
        v51 = v21;
        v26 = 15;
      }
      v60 = v26;
      goto LABEL_28;
    }
  }
LABEL_61:
  if ( a4 )
  {
    v35 = 0;
    if ( a3 )
    {
      v36 = punk;
      if ( !punk )
      {
LABEL_78:
        if ( !*a4 && !v35 )
          goto LABEL_67;
        goto LABEL_65;
      }
      if ( *a4 )
      {
LABEL_65:
        *a4 = (int)sub_18004E8B0(v12, a3, a5, v36) >= 0;
        goto LABEL_66;
      }
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, _QWORD **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &unk_1805F45B8,
             &stru_1805F45C8,
             &v57) >= 0 )
      {
        v35 = 1;
        (*(void (__fastcall **)(_QWORD *))(*v57 + 16LL))(v57);
      }
    }
    v36 = punk;
    goto LABEL_78;
  }
LABEL_66:
  v36 = punk;
LABEL_67:
  punk = 0LL;
  if ( v36 )
    ((void (__fastcall *)(IUnknown *))v36->lpVtbl->Release)(v36);
  return 1LL;
}
