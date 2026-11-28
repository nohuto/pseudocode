/*
 * XREFs of sub_1800523D0 @ 0x1800523D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004BFD0 @ 0x18004BFD0 (sub_18004BFD0.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_18004F78C @ 0x18004F78C (sub_18004F78C.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800504D0 @ 0x1800504D0 (sub_1800504D0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180052C20 @ 0x180052C20 (sub_180052C20.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     sub_180054040 @ 0x180054040 (sub_180054040.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A91F8 @ 0x1800A91F8 (sub_1800A91F8.c)
 *     sub_1800AAB68 @ 0x1800AAB68 (sub_1800AAB68.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C08BC @ 0x1800C08BC (sub_1800C08BC.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027AD38 @ 0x18027AD38 (sub_18027AD38.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 *     sub_18027F4B0 @ 0x18027F4B0 (sub_18027F4B0.c)
 *     sub_1802806D0 @ 0x1802806D0 (sub_1802806D0.c)
 *     sub_1802807A0 @ 0x1802807A0 (sub_1802807A0.c)
 *     sub_180280FD4 @ 0x180280FD4 (sub_180280FD4.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall sub_1800523D0(__int64 a1, IMalloc *a2)
{
  LPMALLOC v2; // r14
  __int64 v4; // rcx
  ITEMIDLIST *v5; // r12
  ITEMIDLIST *v6; // r15
  struct IUnknownVtbl *lpVtbl; // rsi
  LPITEMIDLIST v8; // rdi
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  ITEMIDLIST *v13; // rbx
  ITEMIDLIST *v14; // r12
  ITEMIDLIST *v15; // rbx
  int v16; // r15d
  unsigned __int16 *v17; // rsi
  int v18; // ebx
  ITEMIDLIST *v19; // r15
  unsigned __int16 *v20; // rax
  ITEMIDLIST *v21; // rbx
  __int64 v22; // rax
  const ITEMIDLIST *v23; // rax
  BOOL v24; // r12d
  unsigned int v25; // r15d
  __int64 (__fastcall **v26)(); // rbx
  __int64 v27; // r12
  int v28; // ebx
  int v29; // r13d
  size_t v30; // r15
  _WORD *v31; // r14
  __int64 v32; // rax
  unsigned int *v33; // r12
  unsigned __int16 *v34; // r8
  unsigned int v35; // r9d
  __int64 v36; // rdx
  size_t v37; // r14
  void *v38; // rbx
  size_t v39; // r8
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rdi
  int v43; // esi
  int v44; // eax
  unsigned __int16 *v45; // rbx
  __int64 v46; // rax
  char *v47; // rax
  __int64 v48; // r8
  char *v49; // rbx
  __int64 v50; // rdx
  int v51; // eax
  __int64 *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rdi
  int v55; // ecx
  __int64 v56; // rax
  void *v57; // rcx
  __int64 v58; // rbx
  unsigned __int16 *v59; // rcx
  unsigned int v60; // ecx
  _WORD *v61; // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  int v64; // eax
  void *v65; // rbx
  __int64 v66; // rax
  _DWORD *v67; // rax
  void **ppv; // [rsp+20h] [rbp-E0h]
  void **ppva; // [rsp+20h] [rbp-E0h]
  __int64 v71; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v72; // [rsp+58h] [rbp-A8h]
  ITEMIDLIST *pv; // [rsp+60h] [rbp-A0h]
  ITEMIDLIST *pva; // [rsp+60h] [rbp-A0h]
  __int64 v75; // [rsp+68h] [rbp-98h] BYREF
  void *v76; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v77; // [rsp+78h] [rbp-88h]
  LPVOID v78; // [rsp+80h] [rbp-80h]
  LPVOID v79; // [rsp+88h] [rbp-78h]
  LPMALLOC ppMalloc; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v81[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v82; // [rsp+A0h] [rbp-60h]
  int v83; // [rsp+B0h] [rbp-50h]
  int v84; // [rsp+B4h] [rbp-4Ch]
  void *Src; // [rsp+B8h] [rbp-48h]
  int v86; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v87; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int16 *v88; // [rsp+C8h] [rbp-38h] BYREF
  ITEMIDLIST *v89; // [rsp+D0h] [rbp-30h]
  __int64 v90; // [rsp+D8h] [rbp-28h] BYREF
  void *v91; // [rsp+E0h] [rbp-20h] BYREF
  void *v92; // [rsp+E8h] [rbp-18h] BYREF
  void *v93; // [rsp+F0h] [rbp-10h] BYREF
  void *v94; // [rsp+F8h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v96; // [rsp+108h] [rbp+8h] BYREF

  v2 = a2;
  ppMalloc = a2;
  if ( !sub_1800504D0(a1, (__int64)a2) && ((__int64)v2->lpVtbl & 0xC0581E0) == 0 )
  {
    if ( !*(_DWORD *)(a1 + 108) )
    {
      SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 88), 0LL, &stru_1805FA510, (void **)(a1 + 96));
      *(_DWORD *)(a1 + 108) = 1;
    }
    v4 = *(_QWORD *)(a1 + 96);
    if ( !v4 )
    {
      v5 = *(ITEMIDLIST **)(a1 + 88);
      v6 = *(ITEMIDLIST **)(a1 + 8);
      lpVtbl = v2[1].lpVtbl;
      LODWORD(Src) = v2->lpVtbl;
      v8 = 0LL;
      v89 = 0LL;
      if ( lpVtbl )
      {
        v90 = 0LL;
        sub_18001D3AC(&v90);
        v9 = STORAGE_SHGetDesktopFolderWorker(&v90);
        if ( v9 >= 0 )
          v9 = sub_180052C20(v90, 0x10000000LL, lpVtbl, v6, 0LL);
        sub_18001D3AC(&v90);
        if ( v9 )
        {
          v94 = 0LL;
          if ( SHBindToObject(0LL, v6, 0LL, &stru_1805F47A8, &v94) >= 0 )
          {
            v93 = 0LL;
            if ( SHBindToObject(0LL, v5, 0LL, &stru_1805F47A8, &v93) >= 0 )
            {
              v10 = sub_180055870(v6, lpVtbl);
              if ( v10 )
              {
                pidl2 = 0LL;
                LODWORD(ppv) = 1;
                v12 = sub_180054040(v94, v10, v11, v93, ppv, 0LL, &pidl2);
                v13 = (ITEMIDLIST *)pidl2;
                if ( v12 >= 0 )
                {
                  v8 = ILCombine(v5, pidl2);
                  v89 = v8;
                }
                CoTaskMemFree(v13);
              }
            }
            sub_18001D3AC((__int64 *)&v93);
          }
          sub_18001D3AC((__int64 *)&v94);
        }
        else if ( !(_DWORD)Src || ((unsigned __int16)Src & 0x3000) != 0 )
        {
          sub_1800D0680(v5);
          v8 = v89;
        }
      }
      CoTaskMemFree(0LL);
      pv = *(ITEMIDLIST **)(a1 + 88);
      v14 = *(ITEMIDLIST **)(a1 + 8);
      v15 = (ITEMIDLIST *)v2[2].lpVtbl;
      v16 = (int)v2->lpVtbl;
      v17 = 0LL;
      v88 = 0LL;
      if ( v15 )
      {
        if ( ILIsEqual(v15, v14) )
        {
          if ( !v16 || (v16 & 0x3000) != 0 )
          {
            sub_1800D0680(pv);
            v17 = v88;
          }
        }
        else
        {
          v92 = 0LL;
          sub_18001D3AC((__int64 *)&v92);
          if ( SHBindToObject(0LL, v14, 0LL, &stru_1805F47A8, &v92) >= 0 )
          {
            v91 = 0LL;
            sub_18001D3AC((__int64 *)&v91);
            if ( SHBindToObject(0LL, pv, 0LL, &stru_1805F47A8, &v91) >= 0 )
            {
              v62 = sub_180055870(v14, v15);
              if ( v62 )
              {
                v96 = 0LL;
                LODWORD(ppva) = 1;
                v64 = sub_180054040(v92, v62, v63, v91, ppva, 0LL, &v96);
                v65 = v96;
                if ( v64 >= 0 )
                {
                  sub_18008C0D4(pv, v96, &v88);
                  v17 = v88;
                }
                CoTaskMemFree(v65);
              }
            }
            sub_18001D3AC((__int64 *)&v91);
          }
          sub_18001D3AC((__int64 *)&v92);
        }
      }
      CoTaskMemFree(0LL);
      v18 = (int)v2->lpVtbl;
      if ( ((__int64)v2->lpVtbl & 0x20001) != 0 )
      {
        if ( !v8 || !v17 )
          goto LABEL_105;
      }
      else if ( !v8 )
      {
        if ( !v17 )
          goto LABEL_105;
        v19 = (ITEMIDLIST *)v2[1].lpVtbl;
        Src = v19;
LABEL_22:
        if ( v17 )
          v20 = v17;
        else
          v20 = (unsigned __int16 *)v2[2].lpVtbl;
        v72 = v20;
        if ( *(_DWORD *)(a1 + 112) && *(_DWORD *)(a1 + 120) == 5 && (v18 == 0x20000 || v18 == 16) )
        {
          if ( ILIsEqual(v19, *(LPCITEMIDLIST *)(a1 + 88)) )
            goto LABEL_105;
          v20 = v72;
        }
        if ( (HIDWORD(v2[3].lpVtbl) & 0x4000) == 0 || v18 != LODWORD(v2->lpVtbl) )
          goto LABEL_40;
        if ( v19 )
        {
          v21 = *(ITEMIDLIST **)(a1 + 8);
          v76 = v21;
          v22 = sub_180055870(v21, v19);
          if ( v22 )
          {
            v23 = (const ITEMIDLIST *)sub_1800A91F8(v19, (unsigned int)(v22 - (_DWORD)v19));
            pva = (ITEMIDLIST *)v23;
            if ( v23 )
            {
              v24 = ILIsEqual(v23, v21);
              if ( v24 )
              {
                v24 = 1;
                v25 = 0;
                v26 = &off_1805AFE18;
                do
                {
                  if ( !v24 )
                    break;
                  if ( ((_DWORD)v26[1] & 0xFFFFFFFE) != 0 )
                    v24 = ((__int64 (__fastcall *)(ITEMIDLIST *, void *, _QWORD))*v26)(
                            pva,
                            v76,
                            *((unsigned int *)v26 - 2)) == 0;
                  ++v25;
                  v26 += 3;
                }
                while ( v25 < 9 );
                v17 = v88;
                v2 = ppMalloc;
              }
              CoTaskMemFree(pva);
              if ( v24 )
                goto LABEL_105;
            }
          }
          v20 = v72;
        }
        if ( !v20 )
        {
LABEL_40:
          v27 = *(_QWORD *)(a1 + 48);
          v71 = v27;
          v28 = (int)v2[3].lpVtbl;
          v29 = (int)v2->lpVtbl;
          v30 = 0LL;
          v31 = Src;
          if ( *(_DWORD *)(v27 + 136) )
          {
            v82 = 0LL;
            v84 = 0;
            v81[0] = v29;
            v81[1] = 0x4000;
            v83 = v28;
            if ( Src )
            {
              *(_QWORD *)&v82 = SHELL32_20((unsigned __int16 *)Src);
              v20 = v72;
            }
            if ( v20 )
              *((_QWORD *)&v82 + 1) = SHELL32_20(v20);
            v66 = *(_QWORD *)(v27 + 168);
            if ( (v66 || (v66 = sub_180069C30(32LL), (*(_QWORD *)(v27 + 168) = v66) != 0LL))
              && (unsigned int)sub_1800A25B0(v66, 0x7FFFFFFFLL, v81) != -1 )
            {
              v67 = *(_DWORD **)(v27 + 168);
              if ( v67 && *v67 == 1 )
                PostMessageW(*(HWND *)(v27 + 24), 0x40Au, 0LL, 0LL);
            }
            else
            {
              sub_1802807A0(v81, 0LL);
            }
          }
          if ( !v29 )
            goto LABEL_105;
          if ( (v29 & 0x600) != 0 )
            sub_18027F4B0(v31);
          v32 = sub_1801119B0(40LL, &unk_1806D9678);
          v33 = (unsigned int *)v32;
          if ( v32 )
          {
            *(_DWORD *)v32 = v29;
            *(_QWORD *)(v32 + 8) = 0LL;
            *(_QWORD *)(v32 + 16) = 0LL;
            *(_DWORD *)(v32 + 24) = v28;
            *(_DWORD *)(v32 + 28) = 0x4000;
            *(_DWORD *)(v32 + 32) = 1;
          }
          else
          {
            v33 = 0LL;
          }
          if ( v33 )
          {
            if ( !v31 )
              goto LABEL_58;
            v34 = v31;
            v35 = 2;
            do
            {
              v36 = *v34;
              if ( !(_WORD)v36 )
                break;
              v35 += v36;
              v34 = (unsigned __int16 *)((char *)v34 + v36);
            }
            while ( v34 );
            v37 = v35;
            v38 = CoTaskMemAlloc(v35);
            if ( v38 )
            {
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v30 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v38);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset(v38, 0, v30);
              v39 = v37;
              v31 = Src;
              memcpy(v38, Src, v39);
            }
            else
            {
              v31 = Src;
            }
            *((_QWORD *)v33 + 1) = v38;
            if ( v38 )
            {
LABEL_58:
              v40 = 0;
              if ( v72 )
                v40 = sub_1800D0680(v72);
              if ( v40 >= 0 )
              {
                if ( (v29 & 0xC0581E0) != 0 )
                {
                  v58 = v71;
                  sub_18004A034(v71, (volatile signed __int32 *)v33);
LABEL_97:
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v33 + 8, 0xFFFFFFFF) == 1 )
                  {
                    CoTaskMemFree(*((LPVOID *)v33 + 1));
                    CoTaskMemFree(*((LPVOID *)v33 + 2));
                    sub_180111ECC(v33);
                  }
                  v8 = v89;
                  v17 = v88;
                  goto LABEL_100;
                }
                v41 = v71;
                v42 = *(_QWORD *)(v71 + 40);
                if ( !v42 )
                {
LABEL_94:
                  if ( v72 )
                    sub_18004BFD0(v41, (__int64)v72, v33);
                  v58 = v71;
                  goto LABEL_97;
                }
                v43 = 7;
                v44 = 15;
                if ( (v33[7] & 0x10000) != 0 )
                  v43 = 15;
                v45 = v31;
                if ( v31 && *v31 )
                {
                  v75 = 0LL;
                  v46 = sub_180053E00(v42, v31);
                  if ( v46 )
                  {
                    ++*(_DWORD *)(v46 + 8);
                    v45 = (_WORD *)((char *)v31 + (unsigned __int16)*v31);
                    if ( (int)sub_180053B70(
                                (int)v46 + 8,
                                0,
                                (unsigned int)v31 + (unsigned __int16)*v31,
                                (unsigned int)&v75,
                                (__int64)&v86) >= 0 )
                    {
                      v44 = v86;
                      v42 = v75;
LABEL_68:
                      if ( (v44 & v43) != 0 )
                      {
                        v43 &= v44 | 0x10000008;
                      }
                      else
                      {
                        v42 = 0LL;
                        v75 = 0LL;
                      }
                      if ( !v42 )
                        goto LABEL_93;
                      v47 = (char *)sub_1801119B0(40LL, &unk_1806D9678);
                      v49 = v47;
                      v76 = v47;
                      if ( v47 )
                      {
                        *(_DWORD *)v47 = v43;
                        *((_QWORD *)v47 + 1) = v42;
                        *((_QWORD *)v47 + 2) = 0LL;
                        *((_QWORD *)v47 + 4) = 0LL;
                        *((_QWORD *)v47 + 2) = v42 + 40;
                        *((_QWORD *)v47 + 3) = 0LL;
                      }
                      else
                      {
                        v49 = 0LL;
                      }
                      if ( !v49 )
                        goto LABEL_93;
                      if ( (*v49 & 8) != 0 && (int)sub_18027F110(v49 + 32, *((_QWORD *)v49 + 1), v48) < 0 )
                      {
                        sub_180017184(v49);
LABEL_93:
                        v41 = v71;
                        goto LABEL_94;
                      }
LABEL_75:
                      v50 = *((_QWORD *)v49 + 1);
                      if ( !v50 )
                      {
LABEL_90:
                        v57 = (void *)*((_QWORD *)v49 + 4);
                        if ( v57 )
                        {
                          sub_1800A7830(v57);
                          *((_QWORD *)v49 + 4) = 0LL;
                          sub_1800B0EB0(0LL);
                          *((_QWORD *)v49 + 4) = 0LL;
                        }
                        sub_180111ECC(v49);
                        goto LABEL_93;
                      }
                      while ( 1 )
                      {
                        v51 = *(_DWORD *)v49 & 0x10000001;
                        if ( (*(_DWORD *)v49 & 0xF) == 0 && v51 != 268435457 )
                          goto LABEL_90;
                        if ( v51 == 268435457 )
                        {
                          v54 = *(_QWORD *)(v50 + 48);
                          *(_DWORD *)v49 &= 0xEFFFFFFE;
LABEL_82:
                          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v54 + 24LL))(v54, *v33) )
                            sub_180052E00(v54, v33);
                          goto LABEL_75;
                        }
                        v52 = (__int64 *)*((_QWORD *)v49 + 3);
                        if ( (v52 || (v52 = (__int64 *)*((_QWORD *)v49 + 2)) != 0LL)
                          && (v53 = *v52, (*((_QWORD *)v49 + 3) = v53) != 0LL) )
                        {
                          if ( (*(_DWORD *)(v53 + 8) & *(_DWORD *)v49) != 0 )
                          {
                            v54 = *(_QWORD *)(v53 + 16);
                            goto LABEL_82;
                          }
                        }
                        else
                        {
                          v55 = *(_DWORD *)v49;
                          if ( (*(_DWORD *)v49 & 7) == 0 )
                          {
                            if ( (v55 & 8) == 0 )
                              goto LABEL_89;
                            if ( (unsigned int)sub_18027AD38(v49 + 32, v49 + 8, v48) )
                            {
                              *(_DWORD *)v49 &= ~8u;
                              goto LABEL_89;
                            }
LABEL_182:
                            *((_QWORD *)v49 + 2) = *((_QWORD *)v49 + 1) + 40LL;
                            *((_QWORD *)v49 + 3) = 0LL;
                            goto LABEL_89;
                          }
                          v56 = *(_QWORD *)(*((_QWORD *)v49 + 1) + 24LL);
                          *((_QWORD *)v49 + 1) = v56;
                          if ( v56 )
                          {
                            *((_QWORD *)v49 + 2) = v56 + 40;
                            *((_QWORD *)v49 + 3) = 0LL;
                            if ( (v55 & 1) != 0 )
                            {
                              *(_DWORD *)v49 = v55 & 0xFFFFFFFE;
                            }
                            else if ( (v55 & 3) != 0 )
                            {
                              *(_DWORD *)v49 = v55 & 0xFFFFFFFC;
                            }
                            goto LABEL_89;
                          }
                          v60 = v55 & 0xFFFFFFF8;
                          *(_DWORD *)v49 = v60;
                          if ( (v60 & 8) != 0 && !(unsigned int)sub_18027AD38(v49 + 32, v49 + 8, v48) )
                            goto LABEL_182;
                        }
LABEL_89:
                        v50 = *((_QWORD *)v49 + 1);
                        if ( !v50 )
                          goto LABEL_90;
                      }
                    }
                  }
                  v75 = v42;
                  v61 = (unsigned __int16 *)((char *)v45 + *v45);
                  if ( v61 && *v61 )
                    v44 = 4;
                  else
                    v44 = 6;
                }
                else
                {
                  v75 = *(_QWORD *)(v71 + 40);
                }
                v86 = v44;
                goto LABEL_68;
              }
            }
            sub_1800C08BC(v33);
          }
          v58 = v71;
LABEL_100:
          if ( (v29 & 0x2381F) != 0 && (v29 & 0x80001000) == 0 )
          {
            sub_18004F78C(v58, v31);
            if ( v72 )
              sub_18004F78C(v58, v72);
          }
          if ( v29 == 0x4000000 && v31 && *(_DWORD *)(v31 + 1) == 12 )
            sub_1802806D0(v58, *(unsigned int *)(v31 + 3));
          if ( (v29 & 0x3000) != 0
            && *(_QWORD *)(v71 + 40)
            && SHCreateItemFromIDList((LPCITEMIDLIST)v31, &stru_1805F46A0, &v76) >= 0 )
          {
            sub_18004E480(v71, (int (__fastcall ***)(__int64, void *, __int64 *))v76, 0);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v76 + 16LL))(v76);
          }
          goto LABEL_105;
        }
        if ( !(unsigned int)sub_1800AAB68(*(_QWORD *)(a1 + 8), v20, 0LL) )
        {
          v20 = v72;
          goto LABEL_40;
        }
LABEL_105:
        CoTaskMemFree(v8);
        v59 = v17;
LABEL_106:
        CoTaskMemFree(v59);
        return;
      }
      v19 = v8;
      Src = v8;
      goto LABEL_22;
    }
    v77 = v2[1].lpVtbl;
    v78 = v2[2].lpVtbl;
    v79 = 0LL;
    v87 = (__int64)v2->lpVtbl & 0x7FFFFFFF;
    LODWORD(Src) = -1;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v87) >= 0 )
    {
      if ( (unsigned int)sub_180280FD4(a1, v2, v87, v77, v78) )
        sub_18004FDF0(*(_QWORD *)(a1 + 48), v87, 0x4000, (unsigned __int16 *)v77, (ITEMIDLIST *)v78, (int)v2[3].lpVtbl);
      if ( v77 != v2[1].lpVtbl )
        CoTaskMemFree(v77);
      if ( v78 != v2[2].lpVtbl )
        CoTaskMemFree(v78);
      CoTaskMemFree(v79);
      v59 = 0LL;
      goto LABEL_106;
    }
  }
}
