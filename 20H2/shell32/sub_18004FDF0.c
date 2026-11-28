/*
 * XREFs of sub_18004FDF0 @ 0x18004FDF0
 * Callers:
 *     sub_1800504D0 @ 0x1800504D0 (sub_1800504D0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_180048870 @ 0x180048870 (sub_180048870.c)
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004BBDC @ 0x18004BBDC (sub_18004BBDC.c)
 *     sub_18004BFD0 @ 0x18004BFD0 (sub_18004BFD0.c)
 *     sub_18004C378 @ 0x18004C378 (sub_18004C378.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_18004D35C @ 0x18004D35C (sub_18004D35C.c)
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_18004F78C @ 0x18004F78C (sub_18004F78C.c)
 *     sub_18004F910 @ 0x18004F910 (sub_18004F910.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180052C20 @ 0x180052C20 (sub_180052C20.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800AAB68 @ 0x1800AAB68 (sub_1800AAB68.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C08BC @ 0x1800C08BC (sub_1800C08BC.c)
 *     sub_1800CDA70 @ 0x1800CDA70 (sub_1800CDA70.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     SHELL32_PurgeSystemIcon_0 @ 0x180108210 (SHELL32_PurgeSystemIcon_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027AD38 @ 0x18027AD38 (sub_18027AD38.c)
 *     sub_18027F4B0 @ 0x18027F4B0 (sub_18027F4B0.c)
 *     sub_1802806D0 @ 0x1802806D0 (sub_1802806D0.c)
 *     sub_1802807A0 @ 0x1802807A0 (sub_1802807A0.c)
 *     sub_180280AC0 @ 0x180280AC0 (sub_180280AC0.c)
 *     SHHandleUpdateImage @ 0x180281560 (SHHandleUpdateImage.c)
 */

__int64 __fastcall sub_18004FDF0(__int64 a1, int a2, int a3, unsigned __int16 *a4, ITEMIDLIST *pidlExtra, int a6)
{
  bool v6; // zf
  __int64 v7; // r12
  int v8; // esi
  int v9; // edi
  unsigned __int16 *v10; // r13
  ITEMIDLIST *v11; // r15
  __int64 v12; // rax
  _DWORD *v13; // r14
  unsigned __int16 *v14; // rdx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  size_t v17; // rdi
  void *v18; // rbx
  size_t v19; // rsi
  int v20; // eax
  int v21; // edx
  __int64 v22; // r8
  _QWORD *v23; // rbx
  char *v24; // rsi
  __int64 v25; // rdi
  int v26; // eax
  __int64 *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdi
  _QWORD *v30; // rbx
  int *v31; // rax
  int v32; // ecx
  int *v33; // rax
  int v34; // r14d
  int v35; // r14d
  __int64 v36; // r12
  __int64 v37; // rsi
  int v38; // ecx
  _WORD *v39; // r15
  _WORD *v40; // r13
  int v41; // r15d
  __int64 v42; // rcx
  int v43; // eax
  int v44; // ecx
  __int64 v45; // rax
  void *v46; // rcx
  int *v48; // rax
  int v49; // ecx
  int *v50; // rcx
  int v51; // edx
  int v52; // edx
  __int64 v53; // r10
  __int64 v54; // r8
  int v55; // esi
  __int64 v56; // rcx
  _WORD *v57; // r15
  _WORD *v58; // r13
  unsigned int v59; // ecx
  __int64 v60; // rax
  _DWORD *v61; // rax
  int *v63; // rax
  int v64; // r9d
  __int64 v65; // rcx
  _DWORD *v66; // rdx
  ITEMIDLIST *v67; // rcx
  _DWORD *v68; // rdx
  int v69; // eax
  HWND DesktopWindow; // rbx
  unsigned int updated; // eax
  __int64 v72; // rcx
  unsigned int *v73; // rbx
  int v74; // [rsp+38h] [rbp-99h]
  unsigned int v75; // [rsp+3Ch] [rbp-95h]
  size_t Size; // [rsp+48h] [rbp-89h]
  unsigned int Sizea; // [rsp+48h] [rbp-89h]
  unsigned int Sizeb; // [rsp+48h] [rbp-89h]
  int v80; // [rsp+50h] [rbp-81h]
  LPVOID lpMem; // [rsp+58h] [rbp-79h] BYREF
  _DWORD *v83; // [rsp+60h] [rbp-71h]
  ITEMIDLIST *v84; // [rsp+68h] [rbp-69h]
  char *v85; // [rsp+70h] [rbp-61h]
  unsigned __int16 *v86; // [rsp+78h] [rbp-59h]
  __int64 v87; // [rsp+80h] [rbp-51h]
  LPVOID v88; // [rsp+88h] [rbp-49h] BYREF
  __int64 v89; // [rsp+90h] [rbp-41h] BYREF
  LPMALLOC ppMalloc; // [rsp+98h] [rbp-39h] BYREF
  void *ppv; // [rsp+A0h] [rbp-31h] BYREF
  _DWORD v92[2]; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v93; // [rsp+B0h] [rbp-21h]
  int v94; // [rsp+C0h] [rbp-11h]
  int v95; // [rsp+C4h] [rbp-Dh]
  __int64 v96; // [rsp+C8h] [rbp-9h] BYREF

  v6 = *(_DWORD *)(a1 + 136) == 0;
  v7 = a1;
  v8 = a2;
  v9 = a3;
  v10 = a4;
  v11 = pidlExtra;
  v84 = pidlExtra;
  v86 = a4;
  v87 = a1;
  if ( !v6 )
  {
    v95 = 0;
    v92[0] = a2;
    v92[1] = a3;
    v94 = a6;
    v93 = 0LL;
    if ( a4 )
      *(_QWORD *)&v93 = SHELL32_20(a4);
    if ( pidlExtra )
      *((_QWORD *)&v93 + 1) = SHELL32_20(&pidlExtra->mkid.cb);
    v60 = *(_QWORD *)(v7 + 168);
    if ( (v60 || (v60 = sub_180069C30(32LL), (*(_QWORD *)(v7 + 168) = v60) != 0LL))
      && (unsigned int)sub_1800A25B0(v60, 0x7FFFFFFFLL, v92) != -1 )
    {
      v61 = *(_DWORD **)(v7 + 168);
      if ( v61 && *v61 == 1 )
        PostMessageW(*(HWND *)(v7 + 24), 0x40Au, 0LL, 0LL);
    }
    else
    {
      sub_1802807A0(v92, 0LL);
    }
  }
  if ( (v9 & 0x8000) == 0 )
  {
    if ( !v8 )
      goto LABEL_91;
    if ( (v8 & 0x600) != 0 )
      sub_18027F4B0(v10);
    v12 = sub_1801119B0(40LL, &unk_1806D9678);
    v83 = (_DWORD *)v12;
    v13 = (_DWORD *)v12;
    if ( v12 )
    {
      *(_DWORD *)v12 = v8;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_DWORD *)(v12 + 24) = a6;
      *(_DWORD *)(v12 + 28) = v9;
      *(_DWORD *)(v12 + 32) = 1;
    }
    else
    {
      v13 = 0LL;
      v83 = 0LL;
    }
    if ( v13 )
    {
      if ( v10 )
      {
        v14 = v10;
        v15 = 2;
        do
        {
          v16 = *v14;
          if ( !(_WORD)v16 )
            break;
          v15 += v16;
          v14 = (unsigned __int16 *)((char *)v14 + v16);
        }
        while ( v14 );
        v17 = v15;
        v18 = CoTaskMemAlloc(v15);
        if ( v18 )
        {
          v19 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v19 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v18);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset(v18, 0, v19);
          memcpy(v18, v10, v17);
          v8 = a2;
        }
        *((_QWORD *)v13 + 1) = v18;
        if ( !v18 )
          goto LABEL_130;
      }
      v20 = 0;
      if ( pidlExtra )
        v20 = sub_1800D0680(pidlExtra);
      if ( v20 < 0 )
      {
LABEL_130:
        sub_1800C08BC(v13);
      }
      else
      {
        if ( (v8 & 0xC0581E0) != 0 )
        {
          sub_18004A034(v7, v13);
        }
        else
        {
          a1 = *(_QWORD *)(v7 + 40);
          if ( a1 )
          {
            v21 = 7;
            if ( (v13[7] & 0x10000) != 0 )
              v21 = 15;
            if ( (int)sub_18004C378(a1, v21, v10, (char **)&lpMem) >= 0 )
            {
              v23 = lpMem;
              v24 = (char *)lpMem + 8;
              v85 = (char *)lpMem + 8;
LABEL_27:
              v25 = *(_QWORD *)v24;
              while ( *(_QWORD *)v24 )
              {
                v26 = *(_DWORD *)v23 & 0x10000001;
                if ( (*(_DWORD *)v23 & 0xF) == 0 && v26 != 268435457 )
                  break;
                if ( v26 == 268435457 )
                {
                  v29 = *(_QWORD *)(v25 + 48);
                  *(_DWORD *)v23 &= 0xEFFFFFFE;
LABEL_34:
                  if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 24LL))(
                          v29,
                          (unsigned int)*v13) )
                    goto LABEL_27;
                  v30 = v13;
                  _InterlockedIncrement(v13 + 8);
                  if ( (*v13 & 0x2381F) != 0
                    && (*v13 & 0xC0581E0) == 0
                    && ((v31 = *(int **)(v29 + 56)) == 0LL ? (v32 = 0) : (v32 = *v31),
                        v32 >= *(_DWORD *)(v29 + 72)
                     || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v29 + 48LL))(v29)) )
                  {
                    v80 = 1;
                    sub_1800C08BC(v13);
                    v63 = *(int **)(v29 + 56);
                    v64 = v13[6];
                    if ( v63 )
                    {
                      v65 = *v63;
                      if ( (_DWORD)v65 )
                        v64 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v63 + 1) + 8 * v65 - 8) + 24LL);
                    }
                    v30 = sub_18004BBDC(4096, *(_WORD **)(v29 + 8), 0LL, v64, 0);
                  }
                  else
                  {
                    v80 = 0;
                  }
                  if ( !v30 )
                  {
LABEL_112:
                    v23 = lpMem;
                    goto LABEL_27;
                  }
                  if ( !*(_DWORD *)(v29 + 32) && (*(_DWORD *)v30 & 0x80001000) == 0x1000 )
                    sub_180048940(*(_QWORD *)(v29 + 48), 5u, *(unsigned __int16 **)(v29 + 8), 1);
                  v33 = *(int **)(v29 + 56);
                  v75 = -1;
                  v74 = 0;
                  if ( v33 )
                    v34 = *v33;
                  else
                    v34 = 0;
                  v35 = v34 - 1;
                  v36 = 8LL * v35;
                  while ( 2 )
                  {
                    if ( v35 < 0 )
                    {
                      if ( !v74 )
                        goto LABEL_97;
LABEL_64:
                      if ( v75 == -1 )
                        goto LABEL_110;
                      sub_18004D35C(v29, v75);
LABEL_97:
                      if ( v80
                        || ((v48 = *(int **)(v29 + 56)) == 0LL ? (v49 = 0) : (v49 = *v48),
                            v49 < 2 * *(_DWORD *)(v29 + 72) - 1) )
                      {
                        v50 = *(int **)(v29 + 56);
                        if ( v50 )
                          v51 = *v50;
                        else
                          v51 = 0;
                        v52 = v51 - 1;
                        if ( v52 >= 0 )
                        {
                          v53 = v52;
                          v54 = *((_QWORD *)v50 + 1) + 8LL * v52;
                          do
                          {
                            if ( *(_DWORD *)(*(_QWORD *)v54 + 24LL) <= *((_DWORD *)v30 + 6) )
                              break;
                            --v52;
                            v54 -= 8LL;
                            --v53;
                          }
                          while ( v53 >= 0 );
                        }
                        v55 = sub_18009ED20(v50, (unsigned int)(v52 + 1));
                        if ( v55 != -1 )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)v30 + 8);
                          v56 = *(_QWORD *)(v29 + 48);
                          *(_DWORD *)(v56 + 100) = 1;
                          SetTimer(*(HWND *)(v56 + 24), 1uLL, 0x1F4u, 0LL);
                          if ( *(_DWORD *)(v29 + 32) )
                          {
                            v69 = *(_DWORD *)(v29 + 64);
                            if ( v55 <= v69 )
                              *(_DWORD *)(v29 + 64) = v69 + 1;
                          }
                          else if ( (*(_DWORD *)v30 & 0x1000) != 0 )
                          {
                            if ( ILIsEqual(*(LPCITEMIDLIST *)(v29 + 8), (LPCITEMIDLIST)v30[1]) )
                            {
                              *(_DWORD *)(v29 + 32) = 1;
                              *(_DWORD *)(v29 + 64) = v55;
                            }
                          }
                        }
                      }
                      ++*(_DWORD *)(v29 + 68);
LABEL_110:
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v30 + 8, 0xFFFFFFFF) != 1 )
                      {
                        v13 = v83;
                        v24 = v85;
                        goto LABEL_112;
                      }
                      CoTaskMemFree((LPVOID)v30[1]);
                      CoTaskMemFree((LPVOID)v30[2]);
                      sub_180111ECC(v30);
                      v23 = lpMem;
                      v13 = v83;
                      v24 = v85;
                      goto LABEL_27;
                    }
                    v37 = *(_QWORD *)(v36 + *(_QWORD *)(*(_QWORD *)(v29 + 56) + 8LL));
                    if ( v30 == (_QWORD *)v37 )
                    {
                      v43 = 1;
                      v75 = v35;
                      v74 = 1;
                      goto LABEL_63;
                    }
                    v38 = *(_DWORD *)v30;
                    if ( (*(_DWORD *)v30 & 0x6B81F) == 0 || ((v38 ^ *(_DWORD *)v37) & 0x7FFFFFFF) != 0 )
                      goto LABEL_60;
                    v39 = (_WORD *)v30[1];
                    v40 = *(_WORD **)(v37 + 8);
                    Size = (size_t)v39;
                    if ( v39 && v40 )
                    {
                      if ( (v38 & 0xC0581E0) != 0 )
                      {
                        Sizea = sub_18004C818(v39, 0LL);
                        if ( Sizea != (unsigned int)sub_18004C818(v40, v66) || memcmp(v39, v40, Sizea) )
                          goto LABEL_60;
                      }
                      else
                      {
                        v96 = 0LL;
                        v41 = STORAGE_SHGetDesktopFolderWorker(&v96);
                        if ( v41 >= 0 )
                          v41 = sub_180052C20(v96, 0x10000000LL, Size, v40, 0LL);
                        v42 = v96;
                        if ( v96 )
                        {
                          v96 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                        }
                        if ( v41 )
                        {
LABEL_60:
                          if ( (((*(_DWORD *)v30 & 0x2381F) != 0) & !_bittest((const signed __int32 *)v30, 0x1Au)) != 0
                            && *(_DWORD *)v37 == 4096
                            && (unsigned int)sub_1800AAB68(*(_QWORD *)(v37 + 8), v30[1], 1LL) )
                          {
                            v43 = 1;
                            v75 = -1;
                            v74 = 1;
                          }
                          else
                          {
                            v43 = v74;
                          }
                          goto LABEL_63;
                        }
                      }
                    }
                    else if ( v39 != v40 )
                    {
                      goto LABEL_60;
                    }
                    v57 = (_WORD *)v30[2];
                    v58 = *(_WORD **)(v37 + 16);
                    if ( v57 && v58 )
                    {
                      v67 = (ITEMIDLIST *)v30[2];
                      if ( (*(_DWORD *)v37 & 0xC0581E0) != 0 )
                      {
                        Sizeb = sub_18004C818(v67, 0LL);
                        if ( Sizeb != (unsigned int)sub_18004C818(v58, v68) || memcmp(v57, v58, Sizeb) )
                          goto LABEL_60;
                      }
                      else if ( !ILIsEqual(v67, *(LPCITEMIDLIST *)(v37 + 16)) )
                      {
                        goto LABEL_60;
                      }
                    }
                    else if ( v57 != v58 )
                    {
                      goto LABEL_60;
                    }
                    v43 = 1;
                    v75 = v35;
                    v74 = 1;
LABEL_63:
                    --v35;
                    v36 -= 8LL;
                    if ( v43 )
                      goto LABEL_64;
                    continue;
                  }
                }
                v27 = (__int64 *)v23[3];
                if ( (v27 || (v27 = (__int64 *)v23[2]) != 0LL) && (v28 = *v27, (v23[3] = v28) != 0LL) )
                {
                  if ( (*(_DWORD *)(v28 + 8) & *(_DWORD *)v23) != 0 )
                  {
                    v29 = *(_QWORD *)(v28 + 16);
                    goto LABEL_34;
                  }
                }
                else
                {
                  v44 = *(_DWORD *)v23;
                  if ( (*(_DWORD *)v23 & 7) == 0 )
                  {
                    if ( (v44 & 8) == 0 )
                      goto LABEL_71;
                    if ( (unsigned int)sub_18027AD38(v23 + 4, v24, v22) )
                    {
                      *(_DWORD *)v23 &= ~8u;
                      goto LABEL_71;
                    }
LABEL_136:
                    v23[2] = *(_QWORD *)v24 + 40LL;
                    v23[3] = 0LL;
                    goto LABEL_71;
                  }
                  v45 = *(_QWORD *)(*(_QWORD *)v24 + 24LL);
                  *(_QWORD *)v24 = v45;
                  if ( v45 )
                  {
                    v23[3] = 0LL;
                    v23[2] = v45 + 40;
                    if ( (v44 & 1) != 0 )
                    {
                      *(_DWORD *)v23 = v44 & 0xFFFFFFFE;
                    }
                    else if ( (v44 & 3) != 0 )
                    {
                      *(_DWORD *)v23 = v44 & 0xFFFFFFFC;
                    }
                    goto LABEL_71;
                  }
                  v59 = v44 & 0xFFFFFFF8;
                  *(_DWORD *)v23 = v59;
                  if ( (v59 & 8) != 0 && !(unsigned int)sub_18027AD38(v23 + 4, v24, v22) )
                    goto LABEL_136;
                }
LABEL_71:
                v25 = *(_QWORD *)v24;
              }
              v46 = (void *)v23[4];
              if ( v46 )
              {
                sub_1800A7830(v46);
                v23[4] = 0LL;
                sub_1800B0EB0(0LL);
                v23[4] = 0LL;
              }
              sub_180111ECC(v23);
              v8 = a2;
              v10 = v86;
              v7 = v87;
            }
          }
          if ( v84 )
            sub_18004BFD0(v7, (__int64)v84, v13);
        }
        if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
        {
          CoTaskMemFree(*((LPVOID *)v13 + 1));
          CoTaskMemFree(*((LPVOID *)v13 + 2));
          sub_180111ECC(v13);
        }
        v11 = v84;
      }
      v9 = a3;
    }
    LOBYTE(a1) = (v8 & 0x2381F) != 0;
    if ( ((unsigned __int8)a1 & ((v8 & 0x80001000) == 0)) != 0 )
    {
      sub_18004F78C(v7, v10);
      if ( v11 )
        sub_18004F78C(v7, &v11->mkid.cb);
    }
  }
  if ( v8 )
  {
    if ( (v9 & 0x4000) != 0 )
      goto LABEL_182;
    if ( v8 == 0x8000000 )
    {
      sub_1800CDA70(a1);
      SHELL32_IconCacheHandleAssociationChanged_0();
      DesktopWindow = GetDesktopWindow();
      if ( IsWindow(DesktopWindow) )
        PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
      goto LABEL_87;
    }
    if ( v8 != 0x8000 )
    {
LABEL_182:
      if ( v8 == 0x4000000 && v10 && *(_DWORD *)(v10 + 1) == 12 )
        sub_1802806D0(v7, *(unsigned int *)(v10 + 3));
      goto LABEL_87;
    }
    if ( v11 )
    {
      updated = SHHandleUpdateImage(v11);
    }
    else
    {
      if ( !v10 )
      {
LABEL_87:
        if ( (v8 & 0x3000) != 0
          && *(_QWORD *)(v7 + 40)
          && SHCreateItemFromIDList((LPCITEMIDLIST)v10, &stru_1805F46A0, &ppv) >= 0 )
        {
          sub_18004E480(v7, (int (__fastcall ***)(__int64, void *, __int64 *))ppv, 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        goto LABEL_91;
      }
      updated = *(_DWORD *)(v10 + 1);
    }
    if ( updated != -1 )
      SHELL32_PurgeSystemIcon_0(updated);
    goto LABEL_87;
  }
LABEL_91:
  if ( (v9 & 0x1000) != 0 )
  {
    if ( (v9 & 0x3000) == 0x3000 )
      sub_180048870(v7, 5);
    else
      sub_180280AC0(v7, 1LL);
  }
  if ( (v9 & 0x20000) != 0 )
  {
    v72 = *(_QWORD *)(v7 + 48);
    if ( v72 )
    {
      if ( (int)sub_18004C378(v72, 8, 0LL, (char **)&v88) >= 0 )
      {
        v73 = (unsigned int *)v88;
        while ( !(unsigned int)sub_18004F910(v73, &v89) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v89 + 56LL))(v89, 4LL);
        if ( v73 )
          sub_180017184((char *)v73);
      }
    }
  }
  return 0LL;
}
