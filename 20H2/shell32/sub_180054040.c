/*
 * XREFs of sub_180054040 @ 0x180054040
 * Callers:
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_180053530 @ 0x180053530 (sub_180053530.c)
 *     sub_1804351F4 @ 0x1804351F4 (sub_1804351F4.c)
 *     sub_180481074 @ 0x180481074 (sub_180481074.c)
 *     sub_18048A870 @ 0x18048A870 (sub_18048A870.c)
 *     sub_1804F299C @ 0x1804F299C (sub_1804F299C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C8618 @ 0x1801C8618 (sub_1801C8618.c)
 *     sub_1801C8840 @ 0x1801C8840 (sub_1801C8840.c)
 *     sub_18027DCDC @ 0x18027DCDC (sub_18027DCDC.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_180054040(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, IUnknown **),
        char a5,
        IUnknown *a6,
        LPVOID *a7)
{
  unsigned __int16 *v8; // r15
  unsigned __int16 *v9; // r14
  __int64 result; // rax
  HRESULT BindCtx; // edi
  char v12; // r12
  int v13; // eax
  size_t v14; // rbx
  unsigned __int16 *v15; // r13
  unsigned int v16; // eax
  size_t v17; // rdi
  IShellFolder *v18; // rsi
  __int64 v19; // rax
  _WORD *v20; // rax
  unsigned __int16 *v21; // rcx
  unsigned __int16 i; // ax
  IUnknown *v23; // rsi
  IUnknown *v24; // rbx
  __int64 (__fastcall ***llVal)(_QWORD, void *, LPBC *); // rcx
  HRESULT v26; // eax
  __int64 v27; // rdx
  HRESULT v28; // eax
  __int64 v29; // rax
  __int64 v30; // rdx
  _DWORD *v31; // rbx
  __int64 v32; // rax
  _WORD *v33; // rax
  __int64 v34; // rax
  _WORD *v35; // rax
  void *v36; // r12
  void *v37; // r15
  unsigned __int16 *v38; // rdx
  int v39; // r8d
  __int64 v40; // rax
  __int64 v41; // r14
  unsigned __int16 *v42; // rdx
  unsigned int v43; // edi
  __int64 v44; // rcx
  char *v45; // rax
  char *v46; // rsi
  IUnknown *v47; // rcx
  __int64 v48; // rax
  void *v49; // r12
  void *v50; // r15
  unsigned __int16 *v51; // rdx
  int v52; // r8d
  __int64 v53; // rcx
  __int64 v54; // r14
  unsigned __int16 *v55; // rdx
  unsigned int v56; // edi
  __int64 v57; // rcx
  char *v58; // rax
  char *v59; // rsi
  __int64 v60; // rax
  __int64 v61; // rbx
  int v62; // ebx
  int v63; // eax
  unsigned __int16 *v64; // [rsp+48h] [rbp-B8h]
  LPCITEMIDLIST pidl[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPBC ppbc[2]; // [rsp+70h] [rbp-90h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  IUnknown *v69; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *ppunk; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  LPMALLOC ppMalloc; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v76; // [rsp+C8h] [rbp-38h] BYREF
  IUnknown *v77; // [rsp+D0h] [rbp-30h] BYREF
  IUnknown *v78; // [rsp+D8h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+E0h] [rbp-20h] BYREF
  IUnknown *v80; // [rsp+E8h] [rbp-18h] BYREF
  int v81; // [rsp+F0h] [rbp-10h] BYREF
  VARIANTARG pvarg; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v83[2]; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v84[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v85; // [rsp+128h] [rbp+28h]
  IID v86; // [rsp+130h] [rbp+30h]
  PROPVARIANT pvar; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v88[272]; // [rsp+160h] [rbp+60h] BYREF
  _DWORD v89[148]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v90[592]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v8 = a2;
  v64 = a2;
  v9 = 0LL;
  *a7 = 0LL;
  result = (**a1)(a1, &stru_1805F4748, &v69);
  if ( (int)result < 0 )
    return result;
  BindCtx = (**a4)(a4, &stru_1805F4748, &ppunk);
  if ( BindCtx < 0 )
    goto LABEL_89;
  v86 = stru_180602260;
  v12 = a5;
  while ( v8 )
  {
    v13 = *v8;
    if ( !(_WORD)v13 )
      break;
    if ( BindCtx < 0 )
      goto LABEL_87;
    v14 = *v8;
    v15 = 0LL;
    v16 = v13 + 2;
    if ( v16 >= (unsigned int)v14 )
    {
      v15 = (unsigned __int16 *)CoTaskMemAlloc(v16);
      if ( v15 )
      {
        v17 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v17 = ((__int64 (__fastcall *)(LPMALLOC, unsigned __int16 *))ppMalloc->lpVtbl[2].QueryInterface)(
                  ppMalloc,
                  v15);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset(v15, 0, v17);
        memcpy(v15, v8, v14);
        *(unsigned __int16 *)((char *)v15 + v14) = 0;
      }
    }
    if ( v15 )
    {
      v18 = (IShellFolder *)v69;
      pv = 0LL;
      ppbc[0] = 0LL;
      if ( v69 )
      {
        v19 = *v15;
        if ( !(_WORD)v19 || (v20 = (unsigned __int16 *)((char *)v15 + v19)) == 0LL || !*v20 )
        {
          BindCtx = ((__int64 (__fastcall *)(IUnknown *, const IID *, LPBC *))v69->lpVtbl->QueryInterface)(
                      v69,
                      &stru_1805F47A8,
                      ppbc);
          goto LABEL_18;
        }
      }
      BindCtx = sub_1800E3A00(v15, pidl);
      if ( BindCtx >= 0 )
      {
        BindCtx = SHBindToObject(v18, pidl[0], 0LL, &stru_1805F47A8, (void **)ppbc);
        CoTaskMemFree((LPVOID)pidl[0]);
LABEL_18:
        if ( BindCtx >= 0 )
        {
          v21 = v15;
          v9 = v15;
          for ( i = *v15; *v21; i = *v21 )
          {
            v9 = v21;
            v21 = (unsigned __int16 *)((char *)v21 + i);
          }
          goto LABEL_21;
        }
LABEL_76:
        CoTaskMemFree(v15);
        v9 = 0LL;
        goto LABEL_77;
      }
LABEL_21:
      if ( BindCtx < 0 )
        goto LABEL_76;
      BindCtx = ((__int64 (__fastcall *)(LPBC, unsigned __int16 *, __int64, _BYTE *))ppbc[0]->lpVtbl->EnumObjectParam)(
                  ppbc[0],
                  v9,
                  32769LL,
                  v88);
      if ( BindCtx >= 0 )
        BindCtx = SHCORE_143(v88, v9, &pv);
      ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
      if ( BindCtx < 0 )
        goto LABEL_76;
      v80 = a6;
      if ( a6 )
        ((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6);
      v23 = v80;
      if ( !v80 )
      {
        v24 = v69;
        ppbc[0] = 0LL;
        memset(&pvarg, 0, sizeof(pvarg));
        if ( ((int (__fastcall *)(IUnknown *, unsigned __int16 *, __int64 *, VARIANTARG *))v69->lpVtbl[5].Release)(
               v69,
               v15,
               &qword_1805F4790,
               &pvarg) >= 0 )
        {
          ppbc[0] = 0LL;
          BindCtx = -2147467262;
          if ( pvarg.vt == 13 )
          {
            llVal = (__int64 (__fastcall ***)(_QWORD, void *, LPBC *))pvarg.llVal;
            if ( pvarg.llVal )
              goto LABEL_31;
LABEL_33:
            VariantClear(&pvarg);
LABEL_34:
            if ( BindCtx >= 0 )
            {
              if ( (v12 & 1) != 0 )
                v28 = ((__int64 (__fastcall *)(LPBC, void *, IUnknown **))ppbc[0]->lpVtbl->QueryInterface)(
                        ppbc[0],
                        &unk_1805F4758,
                        &v80);
              else
                v28 = sub_1801C8840(ppbc[0], v27, &v80);
              BindCtx = v28;
              ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
            }
            goto LABEL_38;
          }
          if ( pvarg.vt != 9 )
            goto LABEL_33;
          llVal = (__int64 (__fastcall ***)(_QWORD, void *, LPBC *))pvarg.llVal;
          if ( !pvarg.llVal )
            goto LABEL_33;
LABEL_31:
          v26 = (**llVal)(llVal, &unk_1805F4758, ppbc);
LABEL_32:
          BindCtx = v26;
          goto LABEL_33;
        }
        if ( ((int (__fastcall *)(IUnknown *, unsigned __int16 *, __int128 *, VARIANTARG *))v24->lpVtbl[5].Release)(
               v24,
               v15,
               &xmmword_1805F4678,
               &pvarg) >= 0 )
        {
          BindCtx = VariantToBuffer(&pvarg, v90, 0x250u);
          if ( BindCtx < 0 )
            goto LABEL_33;
          v26 = sub_1800AD5F8(0LL, v90, ppbc);
          goto LABEL_32;
        }
        ppbc[0] = 0LL;
        v68 = 0LL;
        BindCtx = CShellItem_CreateInstance(0LL, &unk_1805F4690, &v72);
        if ( BindCtx >= 0 )
        {
          BindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, unsigned __int16 *))(*(_QWORD *)v72 + 24LL))(
                      v72,
                      0LL,
                      v24,
                      v15);
          if ( BindCtx >= 0 )
            BindCtx = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v72)(v72, &stru_1805F46A0, &v68);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
        }
        if ( BindCtx >= 0 )
        {
          BindCtx = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v68 + 48LL))(
                      v68,
                      1614807040LL,
                      &v81);
          if ( BindCtx >= 0 )
          {
            v62 = (v81 & 0x40000) != 0;
            if ( (v81 & 0x80000) != 0 )
              v62 |= 2u;
            if ( (v81 & 0x60000000) == 0x60000000 && (v81 & 0x400000) == 0 )
              v62 |= 0x10u;
            if ( (v81 & 0x4000000) != 0 )
              v62 |= 0x800u;
            if ( (v81 & 0x2000) != 0 )
              v62 |= 0x4000u;
            if ( !v62 )
              v62 = 128;
            memset(&v89[1], 0, 0x24CuLL);
            v89[0] = v62;
            ppbc[0] = 0LL;
            v70 = 0LL;
            BindCtx = -2147024882;
            v60 = sub_1801119B0(632LL, &unk_1806D9678);
            v61 = v60;
            pidl[1] = (LPCITEMIDLIST)v60;
            if ( v60 )
            {
              *(_QWORD *)v60 = &off_18058C7A0;
              *(_DWORD *)(v60 + 8) = 1;
              memset((void *)(v60 + 40), 0, 0x250uLL);
              *(_QWORD *)(v61 + 16) = 0LL;
              *(_OWORD *)(v61 + 24) = xmmword_1805F46B0;
            }
            else
            {
              v61 = 0LL;
            }
            if ( v61 )
            {
              BindCtx = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v61)(v61, &unk_1805F46C0, &v70);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
            }
            if ( BindCtx >= 0 )
            {
              (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v70 + 24LL))(v70, v89);
              ppbc[0] = 0LL;
              BindCtx = CreateBindCtx(0, ppbc);
              if ( BindCtx >= 0 )
              {
                v83[0] = 16LL;
                v83[1] = 4096LL;
                BindCtx = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc[0]->lpVtbl->SetBindOptions)(ppbc[0], v83);
                if ( BindCtx < 0 )
                  sub_1800444F8((__int64 *)ppbc);
              }
              if ( BindCtx >= 0 )
                ((void (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc[0]->lpVtbl->RegisterObjectParam)(
                  ppbc[0],
                  L"File System Bind Data",
                  v70);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
              if ( BindCtx >= 0 )
              {
                v84[0] = 16;
                v84[1] = 0;
                v85 = 4096LL;
                BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc[0]->lpVtbl->SetBindOptions)(ppbc[0], v84);
                if ( BindCtx < 0 )
                  goto LABEL_158;
                BindCtx = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v68)(v68, &stru_1805F4700, &v76);
                if ( BindCtx >= 0 )
                {
                  BindCtx = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v76 + 64LL))(
                              v76,
                              4LL,
                              &stru_1805F4710,
                              &v75);
                  if ( BindCtx >= 0 )
                  {
                    pvar.vt = 11;
                    pvar.iVal = -1;
                    BindCtx = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v75 + 48LL))(
                                v75,
                                &unk_1806027F8,
                                &pvar);
                    PropVariantClear(&pvar);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
                }
                if ( BindCtx < 0
                  || (BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc[0]->lpVtbl->RegisterObjectParam)(
                                  ppbc[0],
                                  L"ParseOriginalItem",
                                  v68),
                      BindCtx < 0) )
                {
LABEL_158:
                  ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
                  ppbc[0] = 0LL;
                }
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
          goto LABEL_34;
        }
LABEL_38:
        v23 = v80;
      }
      if ( BindCtx >= 0 )
      {
        if ( (v12 & 2) != 0 )
        {
          BindCtx = sub_1801C8618(v23, L"ParseUseSourceItemAsDelegateItem");
          v23 = v80;
        }
        if ( BindCtx >= 0 )
        {
          v29 = sub_1801119B0(64LL, &unk_1806D9678);
          v31 = (_DWORD *)v29;
          pidl[2] = (LPCITEMIDLIST)v29;
          if ( v29 )
          {
            *(_QWORD *)v29 = off_18058C830;
            *(_QWORD *)(v29 + 8) = off_18058C810;
            *(_QWORD *)(v29 + 16) = off_18058C7E8;
            *(_DWORD *)(v29 + 24) = 1;
            *(_QWORD *)(v29 + 32) = 0LL;
            *(IID *)(v29 + 40) = stru_180602260;
            *(_DWORD *)(v29 + 56) = 0;
          }
          else
          {
            v31 = 0LL;
          }
          if ( v31 )
          {
            ((void (__fastcall *)(IUnknown *, const wchar_t *, _DWORD *))v23->lpVtbl[3].QueryInterface)(
              v23,
              L"ValidateRegItems",
              v31);
            if ( (int)--v31[6] <= 0 )
              sub_180111ECC(v31);
          }
          v32 = *v8;
          if ( !(_WORD)v32 || (v33 = (unsigned __int16 *)((char *)v8 + v32)) == 0LL || !*v33 )
          {
            v48 = -*(_QWORD *)&v86.Data1;
            if ( !*(_QWORD *)&v86.Data1 )
              v48 = -*(_QWORD *)v86.Data4;
            if ( v48 )
            {
              *(IID *)ppbc = stru_180602260;
              v63 = sub_18027DCDC(v80, v30, ppbc, &v77);
              if ( v63 >= 0 )
              {
                IUnknown_Set(&v80, v77);
                ((void (__fastcall *)(IUnknown *))v77->lpVtbl->Release)(v77);
              }
            }
          }
          BindCtx = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, LPVOID, _QWORD, void **, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                      ppunk,
                      0LL,
                      v80,
                      pv,
                      0LL,
                      &Src,
                      0LL);
          if ( BindCtx >= 0 )
          {
            v34 = *v8;
            if ( !(_WORD)v34 || (v35 = (unsigned __int16 *)((char *)v8 + v34)) == 0LL || !*v35 )
            {
              v49 = Src;
              v50 = *a7;
              if ( Src && v50 )
              {
                v51 = (unsigned __int16 *)*a7;
                v52 = 2;
                do
                {
                  v53 = *v51;
                  if ( !(_WORD)v53 )
                    break;
                  v52 += v53;
                  v51 = (unsigned __int16 *)((char *)v51 + v53);
                }
                while ( v51 );
                v54 = (unsigned int)(v52 - 2);
                v55 = (unsigned __int16 *)Src;
                v56 = 2;
                do
                {
                  v57 = *v55;
                  if ( !(_WORD)v57 )
                    break;
                  v56 += v57;
                  v55 = (unsigned __int16 *)((char *)v55 + v57);
                }
                while ( v55 );
                v58 = (char *)CoTaskMemAlloc(v56 + (unsigned int)v54);
                v59 = v58;
                if ( v58 )
                {
                  memset(v58, 0, v56 + (unsigned int)v54);
                  memcpy(v59, v50, (unsigned int)v54);
                  memcpy(&v59[v54], v49, v56);
                }
                *a7 = v59;
                BindCtx = -2147024882;
                if ( v59 )
                  BindCtx = 0;
                CoTaskMemFree(v50);
                CoTaskMemFree(v49);
              }
              else
              {
                BindCtx = 0;
                if ( !v50 )
                {
                  if ( Src )
                  {
                    *a7 = Src;
                    Src = 0LL;
                    goto LABEL_72;
                  }
                  BindCtx = -2147024809;
                }
              }
              Src = 0LL;
              goto LABEL_72;
            }
            BindCtx = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, const IID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                        ppunk,
                        Src,
                        0LL,
                        &stru_1805F4748,
                        &punk);
            if ( BindCtx >= 0 )
            {
              IUnknown_Set(&ppunk, punk);
              v36 = Src;
              v37 = *a7;
              if ( Src )
              {
                if ( v37 )
                {
                  v38 = (unsigned __int16 *)*a7;
                  v39 = 2;
                  do
                  {
                    v40 = *v38;
                    if ( !(_WORD)v40 )
                      break;
                    v39 += v40;
                    v38 = (unsigned __int16 *)((char *)v38 + v40);
                  }
                  while ( v38 );
                  v41 = (unsigned int)(v39 - 2);
                  v42 = (unsigned __int16 *)Src;
                  v43 = 2;
                  do
                  {
                    v44 = *v42;
                    if ( !(_WORD)v44 )
                      break;
                    v43 += v44;
                    v42 = (unsigned __int16 *)((char *)v42 + v44);
                  }
                  while ( v42 );
                  v45 = (char *)CoTaskMemAlloc(v43 + (unsigned int)v41);
                  v46 = v45;
                  if ( v45 )
                  {
                    memset(v45, 0, v43 + (unsigned int)v41);
                    memcpy(v46, v37, (unsigned int)v41);
                    memcpy(&v46[v41], v36, v43);
                  }
                  *a7 = v46;
                  BindCtx = -2147024882;
                  if ( v46 )
                    BindCtx = 0;
                  CoTaskMemFree(v37);
                  CoTaskMemFree(v36);
LABEL_68:
                  Src = 0LL;
                  if ( BindCtx >= 0 )
                    goto LABEL_69;
                  goto LABEL_71;
                }
              }
              else if ( v37 )
              {
                Src = 0LL;
                goto LABEL_69;
              }
              if ( !Src )
              {
                BindCtx = -2147024809;
                goto LABEL_68;
              }
              *a7 = Src;
              Src = 0LL;
LABEL_69:
              BindCtx = ((__int64 (__fastcall *)(IUnknown *, unsigned __int16 *, _QWORD, const IID *, IUnknown **))v69->lpVtbl[1].Release)(
                          v69,
                          v15,
                          0LL,
                          &stru_1805F4748,
                          &v78);
              if ( BindCtx >= 0 )
              {
                IUnknown_Set(&v69, v78);
                ((void (__fastcall *)(IUnknown *))v78->lpVtbl->Release)(v78);
              }
LABEL_71:
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_72:
              v12 = a5;
              v8 = v64;
            }
            CoTaskMemFree(Src);
          }
        }
      }
      CoTaskMemFree(pv);
      v47 = v80;
      if ( v80 )
      {
        v80 = 0LL;
        ((void (__fastcall *)(IUnknown *))v47->lpVtbl->Release)(v47);
      }
      goto LABEL_76;
    }
    BindCtx = -2147024882;
LABEL_77:
    v8 = (unsigned __int16 *)((char *)v8 + *v8);
    v64 = v8;
  }
  if ( BindCtx < 0 )
  {
LABEL_87:
    CoTaskMemFree(*a7);
    *a7 = 0LL;
    goto LABEL_88;
  }
  if ( !*a7 )
    BindCtx = -2147467259;
LABEL_88:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_89:
  ((void (__fastcall *)(IUnknown *))v69->lpVtbl->Release)(v69);
  return (unsigned int)BindCtx;
}
