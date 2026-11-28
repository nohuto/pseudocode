/*
 * XREFs of sub_180038600 @ 0x180038600
 * Callers:
 *     SHELL32_95 @ 0x1800385A0 (SHELL32_95.c)
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 *     sub_180287DCC @ 0x180287DCC (sub_180287DCC.c)
 *     sub_1803C0A88 @ 0x1803C0A88 (sub_1803C0A88.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180054040 @ 0x180054040 (sub_180054040.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801255B4 @ 0x1801255B4 (sub_1801255B4.c)
 *     sub_180125B38 @ 0x180125B38 (sub_180125B38.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCF70 @ 0x1801DCF70 (sub_1801DCF70.c)
 *     sub_18021087C @ 0x18021087C (sub_18021087C.c)
 *     sub_18021AA58 @ 0x18021AA58 (sub_18021AA58.c)
 *     sub_1802AD638 @ 0x1802AD638 (sub_1802AD638.c)
 *     sub_1802AD71C @ 0x1802AD71C (sub_1802AD71C.c)
 *     sub_1802AD888 @ 0x1802AD888 (sub_1802AD888.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180038600(ITEMIDLIST *a1, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  LPITEMIDLIST *v4; // rdi
  const ITEMIDLIST *v5; // r14
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r13
  unsigned __int16 *v11; // r12
  const ITEMIDLIST *v12; // rdi
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  __int64 cb; // rdx
  size_t v16; // rbx
  char *v17; // r15
  size_t v18; // r14
  int v19; // ebx
  __int64 v20; // r14
  __int64 v21; // rbx
  unsigned __int16 *v22; // rcx
  int v23; // r11d
  unsigned int v24; // r10d
  __int64 v25; // rdx
  unsigned __int16 *v26; // rcx
  int v27; // r8d
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  LPITEMIDLIST v31; // rax
  ITEMIDLIST *v32; // rcx
  _WORD *v33; // rbx
  int v34; // eax
  int v35; // ebx
  LPCITEMIDLIST v36; // rbx
  int v37; // eax
  int v38; // ebx
  __int64 v39; // r8
  int v40; // edi
  const ITEMIDLIST *v41; // r14
  unsigned __int16 *v42; // rcx
  int v43; // edx
  __int64 v44; // rax
  int v45; // eax
  _DWORD *v46; // rbx
  __int64 v47; // rdx
  void *v48; // rbx
  int v49; // eax
  LPCITEMIDLIST v50; // r12
  ITEMIDLIST *v51; // r15
  int v52; // r8d
  LPCITEMIDLIST v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r13
  unsigned __int16 *v56; // rdx
  unsigned int v57; // r14d
  __int64 v58; // rcx
  ITEMIDLIST *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  ITEMIDLIST *v63; // rcx
  void *v64; // rcx
  bool v65; // zf
  LPITEMIDLIST v66; // rax
  ITEMIDLIST **v67; // rax
  ITEMIDLIST *v68; // rcx
  int v70; // eax
  __int64 v71; // [rsp+20h] [rbp-E0h]
  char v72[8]; // [rsp+40h] [rbp-C0h] BYREF
  void *Src; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST *v74; // [rsp+50h] [rbp-B0h]
  int v75; // [rsp+58h] [rbp-A8h]
  int v76; // [rsp+5Ch] [rbp-A4h]
  __int64 v77; // [rsp+60h] [rbp-A0h]
  __int128 v78; // [rsp+70h] [rbp-90h] BYREF
  char v79[16]; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+90h] [rbp-70h] BYREF
  __int64 v81; // [rsp+98h] [rbp-68h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-58h] BYREF
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp-50h] BYREF
  int v85; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v86; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+C8h] [rbp-38h] BYREF
  void *ppv; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v89; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-20h] BYREF
  void *Buf2; // [rsp+E8h] [rbp-18h] BYREF
  int v92; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v94; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v95[148]; // [rsp+110h] [rbp+10h] BYREF

  v4 = a4;
  v74 = a4;
  v76 = a3;
  v5 = a1;
  Src = a1;
  v6 = 0;
  *a4 = 0LL;
  v7 = 1;
  v85 = 1;
  v8 = 0;
  v75 = 0;
  v9 = 0LL;
  v77 = 0LL;
  while ( v8 < 0xA )
  {
    Buf2 = 0LL;
    v10 = 32 * v9;
    if ( (a3 & *((_DWORD *)&unk_1806D3120 + 8 * v9 + 1)) == 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(
                         *(_QWORD *)((char *)&unk_1806D3120 + v10 + 16),
                         20736LL,
                         0LL,
                         &Buf2) )
    {
      goto LABEL_119;
    }
    v11 = (unsigned __int16 *)Buf2;
    if ( Buf2 && v5 )
    {
      v12 = v5;
      v13 = (unsigned __int16 *)Buf2;
      while ( v13 )
      {
        v14 = *v13;
        if ( !(_WORD)v14 )
          break;
        if ( !v12 || (cb = v12->mkid.cb, !(_WORD)cb) )
        {
          pidl2 = 0LL;
          goto LABEL_118;
        }
        v13 = (unsigned __int16 *)((char *)v13 + v14);
        v12 = (const ITEMIDLIST *)((char *)v12 + cb);
      }
      v16 = (unsigned int)((_DWORD)v12 - (_DWORD)v5);
      if ( (int)v16 + 2 >= (unsigned int)v16 )
      {
        v17 = (char *)CoTaskMemAlloc((unsigned int)(v16 + 2));
        if ( v17 )
        {
          v18 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v18 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v17);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset(v17, 0, v18);
          memcpy(v17, Src, v16);
          *(_WORD *)&v17[v16] = 0;
          v86 = 0LL;
          v19 = STORAGE_SHGetDesktopFolderWorker(&v86);
          v20 = v86;
          if ( v19 >= 0 )
          {
            v21 = 0x10000000LL;
            if ( v17 == (char *)v11 )
            {
              v19 = 0;
            }
            else
            {
              v22 = (unsigned __int16 *)v17;
              v23 = 0;
              v24 = 2;
              do
              {
                v25 = *v22;
                if ( !(_WORD)v25 )
                  break;
                v24 += v25;
                ++v23;
                v22 = (unsigned __int16 *)((char *)v22 + v25);
              }
              while ( v22 );
              v26 = v11;
              v27 = 0;
              v28 = 2LL;
              do
              {
                v29 = *v26;
                if ( !(_WORD)v29 )
                  break;
                v28 = (unsigned int)(v29 + v28);
                ++v27;
                v26 = (unsigned __int16 *)((char *)v26 + v29);
              }
              while ( v26 );
              if ( v23 == v27 && v24 == (_DWORD)v28 && !memcmp(v17, v11, v24) )
              {
                v19 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *, __int64))v20)(
                       v20,
                       &stru_1805F4748,
                       &v83,
                       v28) < 0 )
                  v21 = 0LL;
                else
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
                v19 = (*(__int64 (__fastcall **)(__int64, __int64, char *, unsigned __int16 *))(*(_QWORD *)v20 + 56LL))(
                        v20,
                        v21,
                        v17,
                        v11);
                v20 = v86;
              }
            }
          }
          if ( v20 )
          {
            v86 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          CoTaskMemFree(v17);
          if ( !v19 )
          {
            v7 = v85;
            goto LABEL_41;
          }
        }
      }
      v7 = v85;
    }
    v12 = 0LL;
LABEL_41:
    pidl2 = v12;
    if ( !v12 )
      goto LABEL_117;
    v94 = *(_OWORD *)*(_QWORD *)((char *)&unk_1806D3120 + v10 + 24);
    if ( (*((_BYTE *)&unk_1806D3120 + v10) & 4) != 0 )
    {
      v93 = 0LL;
      if ( (int)sub_1802AD888(&v93, &v94, v72) >= 0 && !v72[0] )
        v94 = *(_OWORD *)sub_18021087C(v79, &v94);
      v30 = v93;
      if ( v93 )
      {
        v93 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      v12 = pidl2;
    }
    if ( v12 && v12->mkid.cb )
    {
      pidl1 = 0LL;
      if ( (*((_BYTE *)&unk_1806D3120 + v10) & 2) == 0 )
      {
        if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v94, 2147500032LL, 0LL, &pidl1) )
        {
          v33 = Buf2;
          v90 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &stru_1805F47A8, &v81) >= 0 )
          {
            if ( v33 && *v33 )
              v34 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, const IID *, __int64 *))(*(_QWORD *)v81 + 40LL))(
                      v81,
                      v33,
                      0LL,
                      &stru_1805F47A8,
                      &v90);
            else
              v34 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v81)(v81, &stru_1805F47A8, &v90);
            v35 = v34;
            if ( v34 >= 0 && !v90 )
              v35 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
            if ( v35 >= 0 )
            {
              v36 = pidl1;
              v86 = 0LL;
              if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &stru_1805F47A8, &v82) >= 0 )
              {
                if ( v36 && v36->mkid.cb )
                  v37 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, const IID *, __int64 *))(*(_QWORD *)v82 + 40LL))(
                          v82,
                          v36,
                          0LL,
                          &stru_1805F47A8,
                          &v86);
                else
                  v37 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v82)(v82, &stru_1805F47A8, &v86);
                v38 = v37;
                if ( v37 >= 0 && !v86 )
                  v38 = -2147467259;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
                if ( v38 >= 0 )
                {
                  v40 = 0;
                  v89 = 0LL;
                  if ( (*((_BYTE *)&unk_1806D3120 + v10 + 4) & 0x10) != 0 )
                  {
                    v85 = 1107296256;
                    v41 = (const ITEMIDLIST *)Src;
                    v42 = (unsigned __int16 *)Src;
                    v43 = 0;
                    if ( Src )
                    {
                      do
                      {
                        v44 = *v42;
                        if ( !(_WORD)v44 )
                          break;
                        ++v43;
                        v42 = (unsigned __int16 *)((char *)v42 + v44);
                      }
                      while ( v42 );
                      if ( v43 == 2 && (unsigned int)sub_18021AA58(Src) )
                        v85 |= 0x1000000u;
                    }
                    v45 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v90 + 72LL))(
                            v90,
                            1LL,
                            &pidl2,
                            &v85);
                    v40 = v45;
                    if ( v45 == -2147024881 )
                      goto LABEL_86;
                    if ( v45 >= 0 )
                    {
                      if ( (v85 & 0x42000000) != 0x42000000 )
                      {
                        v40 = -2147467259;
                        goto LABEL_93;
                      }
LABEL_86:
                      v46 = 0LL;
                      memset(v95, 0, sizeof(v95));
                      ppv = 0LL;
                      sub_18001D3AC((__int64 *)&ppv);
                      if ( SHCreateItemFromIDList(v41, &stru_1805F4700, &ppv) >= 0
                        && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                             ppv,
                             &stru_1805F5A80,
                             &v92) >= 0 )
                      {
                        v95[0] = v92;
                        v46 = v95;
                      }
                      sub_18001DEC0(&v89);
                      v40 = sub_1800AD5F8(0LL, v46, &v89);
                      if ( v40 >= 0 )
                      {
                        v40 = sub_1802AD71C(v89);
                        if ( v40 >= 0 )
                        {
                          v78 = xmmword_1806108F8;
                          v40 = sub_1802AD638(v89, v47, &v78);
                        }
                      }
                      sub_18001D3AC((__int64 *)&ppv);
                    }
                  }
LABEL_93:
                  v48 = 0LL;
                  ppv = 0LL;
                  if ( v40 >= 0 )
                  {
                    LODWORD(v71) = 1;
                    v49 = sub_180054040(v90, pidl2, v39, v86, v71, v89, &ppv);
                    v48 = ppv;
                    if ( v49 >= 0 )
                    {
                      v50 = pidl1;
                      if ( pidl1 )
                      {
                        if ( ppv )
                        {
                          v52 = 2;
                          v53 = pidl1;
                          do
                          {
                            v54 = v53->mkid.cb;
                            if ( !(_WORD)v54 )
                              break;
                            v52 += v54;
                            v53 = (LPCITEMIDLIST)((char *)v53 + v54);
                          }
                          while ( v53 );
                          v55 = (unsigned int)(v52 - 2);
                          v56 = (unsigned __int16 *)ppv;
                          v57 = 2;
                          do
                          {
                            v58 = *v56;
                            if ( !(_WORD)v58 )
                              break;
                            v57 += v58;
                            v56 = (unsigned __int16 *)((char *)v56 + v58);
                          }
                          while ( v56 );
                          v59 = (ITEMIDLIST *)CoTaskMemAlloc(v57 + (unsigned int)v55);
                          v51 = v59;
                          if ( v59 )
                          {
                            memset(v59, 0, v57 + (unsigned int)v55);
                            memcpy(v51, v50, (unsigned int)v55);
                            memcpy((char *)v51 + v55, v48, v57);
                          }
                        }
                        else
                        {
                          v51 = (ITEMIDLIST *)SHELL32_20((void *)pidl1);
                        }
                      }
                      else if ( ppv )
                      {
                        v51 = (ITEMIDLIST *)SHELL32_20(ppv);
                      }
                      else
                      {
                        v51 = 0LL;
                      }
                      *v74 = v51;
                    }
                  }
                  CoTaskMemFree(v48);
                  v60 = v89;
                  if ( v89 )
                  {
                    v89 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
                  }
                }
              }
              v61 = v86;
              if ( v86 )
              {
                v86 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
              }
            }
          }
          v7 = 0;
          v85 = 0;
          v62 = v90;
          if ( v90 )
          {
            v90 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
          }
        }
        v63 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        CoTaskMemFree(v63);
LABEL_117:
        v5 = (const ITEMIDLIST *)Src;
LABEL_118:
        v4 = v74;
        goto LABEL_119;
      }
      if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v94, 2147500032LL, 0LL, &pidl1) )
      {
        v4 = v74;
      }
      else
      {
        v31 = ILCombine(pidl1, pidl2);
        v4 = v74;
        *v74 = v31;
        v7 = 0;
        v85 = 0;
      }
      v32 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v32);
      v5 = (const ITEMIDLIST *)Src;
    }
    else
    {
      v4 = v74;
      if ( *((_BYTE *)&unk_1806D3120 + v10 + 8) )
      {
        v70 = SHGetKnownFolderIDList_Internal(&v94, 2147500032LL, 0LL, v74);
        v5 = (const ITEMIDLIST *)Src;
        if ( !v70 )
        {
          v85 = 0;
          v7 = 0;
        }
      }
      else
      {
        v85 = 0;
        v7 = 0;
        v5 = (const ITEMIDLIST *)Src;
      }
    }
LABEL_119:
    v64 = Buf2;
    Buf2 = 0LL;
    CoTaskMemFree(v64);
    v8 = ++v75;
    v9 = ++v77;
    a3 = v76;
    if ( !v7 )
      break;
  }
  v65 = *v4 == 0LL;
  if ( !*v4 )
  {
    v66 = 0LL;
    if ( v5 )
    {
      if ( dword_1806D8C28 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 4LL) )
      {
        Init_thread_header(&dword_1806D8C28);
        if ( dword_1806D8C28 == -1 )
        {
          sub_1801255B4();
          atexit(sub_18013EC10);
          Init_thread_footer(&dword_1806D8C28);
        }
      }
      v67 = (ITEMIDLIST **)sub_180125B38(qword_1806D8C30, &v83, v5);
      v68 = *v67;
      *v67 = 0LL;
      *v4 = v68;
      sub_1801DCF70(&v83);
      v66 = *v4;
    }
    v65 = v66 == 0LL;
  }
  if ( v65 )
    return (unsigned int)-2147467259;
  return v6;
}
