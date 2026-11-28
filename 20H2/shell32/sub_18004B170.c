/*
 * XREFs of sub_18004B170 @ 0x18004B170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_180048870 @ 0x180048870 (sub_180048870.c)
 *     sub_1800492D8 @ 0x1800492D8 (sub_1800492D8.c)
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004A338 @ 0x18004A338 (sub_18004A338.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004BBDC @ 0x18004BBDC (sub_18004BBDC.c)
 *     sub_18004BD64 @ 0x18004BD64 (sub_18004BD64.c)
 *     sub_18004BEA4 @ 0x18004BEA4 (sub_18004BEA4.c)
 *     sub_18004BFD0 @ 0x18004BFD0 (sub_18004BFD0.c)
 *     sub_18004C378 @ 0x18004C378 (sub_18004C378.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_18004F78C @ 0x18004F78C (sub_18004F78C.c)
 *     sub_18004F910 @ 0x18004F910 (sub_18004F910.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800B11F0 @ 0x1800B11F0 (sub_1800B11F0.c)
 *     sub_1800C3480 @ 0x1800C3480 (sub_1800C3480.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_18010A29C @ 0x18010A29C (sub_18010A29C.c)
 *     sub_18010B7EC @ 0x18010B7EC (sub_18010B7EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_18027F4B0 @ 0x18027F4B0 (sub_18027F4B0.c)
 *     sub_18027F888 @ 0x18027F888 (sub_18027F888.c)
 *     sub_18027FA70 @ 0x18027FA70 (sub_18027FA70.c)
 *     sub_1802807A0 @ 0x1802807A0 (sub_1802807A0.c)
 *     sub_180280AC0 @ 0x180280AC0 (sub_180280AC0.c)
 *     sub_180280C14 @ 0x180280C14 (sub_180280C14.c)
 */

__int64 __fastcall sub_18004B170(HWND hWnd, UINT Msg, void *pData, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 v13; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  _WORD *v21; // rbx
  const ITEMIDLIST *v22; // r15
  __int64 v23; // rax
  int v24; // eax
  int v25; // r13d
  void *v26; // r13
  void *v27; // rcx
  _DWORD *v28; // rax
  unsigned int v29; // edx
  unsigned int v30; // r15d
  unsigned int v31; // ebx
  __int64 v32; // rax
  volatile signed __int32 *v33; // rax
  __int64 v34; // r13
  ULONGLONG TickCount64; // rax
  unsigned __int64 v36; // rcx
  ULONGLONG v37; // rax
  ULONGLONG v38; // rcx
  __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r8
  HWND v43; // rcx
  __int64 **i; // rbx
  __int64 **v45; // rax
  __int64 (__fastcall *v46)(__int64, __int64, _QWORD *); // r14
  int v47; // ecx
  __int64 *v48; // rsi
  __int64 *v49; // rbx
  HWND v50; // rcx
  unsigned int v51; // r13d
  int v52; // r14d
  _DWORD *v53; // rcx
  volatile signed __int32 *v54; // r15
  int v55; // r12d
  int v56; // eax
  __int64 *v57; // rsi
  __int64 **v58; // rax
  BOOL v59; // r15d
  bool v60; // zf
  _DWORD *v61; // rcx
  volatile signed __int32 *v62; // r13
  int v63; // r12d
  HWND v64; // rcx
  bool v65; // cc
  __int64 v66; // rax
  _DWORD *v67; // rax
  __int64 v68; // rcx
  char *v69; // rbx
  UINT fuFlags[2]; // [rsp+20h] [rbp-E0h]
  __int64 v71; // [rsp+40h] [rbp-C0h]
  LPVOID v72; // [rsp+48h] [rbp-B8h]
  int v73; // [rsp+48h] [rbp-B8h]
  unsigned int lpMem; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *lpMema; // [rsp+50h] [rbp-B0h]
  int lpMemb; // [rsp+50h] [rbp-B0h]
  __int64 v77; // [rsp+58h] [rbp-A8h]
  __int64 **v78; // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall *v79)(__int64, __int64, _QWORD *); // [rsp+60h] [rbp-A0h]
  __int64 v80; // [rsp+68h] [rbp-98h]
  __int64 v81; // [rsp+70h] [rbp-90h]
  __int64 v82; // [rsp+78h] [rbp-88h]
  LPVOID v83; // [rsp+80h] [rbp-80h] BYREF
  __int64 v84; // [rsp+88h] [rbp-78h] BYREF
  LPVOID Src; // [rsp+90h] [rbp-70h]
  LPVOID pv; // [rsp+98h] [rbp-68h] BYREF
  __int64 v87; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v88; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v89[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v90; // [rsp+B8h] [rbp-48h]
  unsigned int v91; // [rsp+C8h] [rbp-38h]
  int v92; // [rsp+CCh] [rbp-34h]
  ULONG_PTR lpdwResult; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR dwResult; // [rsp+D8h] [rbp-28h] BYREF
  char v95[16]; // [rsp+E0h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v71 = WindowLongPtrW;
  v10 = WindowLongPtrW;
  if ( Msg < 0x113 )
    return DefWindowProcW(hWnd, Msg, (WPARAM)pData, lParam);
  if ( Msg == 1027 )
  {
    v13 = SHCORE_183(pData, (unsigned int)lParam, 0LL);
    v14 = v13;
    if ( v13 )
    {
      if ( (unsigned int)sub_18004BEA4(v13) )
      {
        v15 = LocalAlloc(0x40u, 0x20uLL);
        v16 = v15;
        if ( v15 )
        {
          *(_DWORD *)v15 = -1161905474;
          v17 = v14;
          v15[3] = v14;
          v18 = *(unsigned int *)(v14 + 24);
          if ( (_DWORD)v18 )
          {
            v16[1] = v14 + v18;
            v17 = v14;
          }
          v19 = *(unsigned int *)(v14 + 28);
          if ( (_DWORD)v19 )
            v16[2] = v14 + v19;
          if ( (qword_1806DA480 & 1) != 0 )
          {
            sub_1802019B4(v17, &unk_180603958, *(unsigned int *)(v17 + 12));
            v17 = v16[3];
          }
          pv = 0LL;
          Src = 0LL;
          if ( (*(_DWORD *)(v17 + 16) & 0x3000) == 0x1000 )
          {
            v81 = 240LL;
            v20 = 248LL;
            v82 = 232LL;
            v77 = 224LL;
          }
          else
          {
            v81 = 280LL;
            v77 = 264LL;
            v20 = 288LL;
            v82 = 272LL;
          }
          v80 = v20;
          *(_QWORD *)(v20 + v10) = GetTickCount64();
          if ( (*(_DWORD *)(v16[3] + 12LL) & 0xC05C000) != 0 )
            goto LABEL_33;
          v21 = (_WORD *)v16[1];
          v22 = (const ITEMIDLIST *)v16[2];
          if ( v21 )
          {
            v87 = 0LL;
            if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &stru_1805F47A8, &v88) >= 0 )
            {
              v23 = *v88;
              if ( *v21 )
                v24 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, const IID *, __int64 *))(v23 + 40))(
                        v88,
                        v21,
                        0LL,
                        &stru_1805F4540,
                        &v87);
              else
                v24 = (*(__int64 (__fastcall **)(__int64 *, const IID *, __int64 *))v23)(v88, &stru_1805F4540, &v87);
              v25 = v24;
              if ( v24 >= 0 && !v87 )
                v25 = -2147467259;
              (*(void (__fastcall **)(__int64 *))(*v88 + 16))(v88);
              if ( v25 >= 0 )
              {
                (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v87 + 24LL))(v87, &pv);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
              }
            }
          }
          if ( v22 )
            sub_18010B7EC(v22);
          if ( !v21 || !v22 )
          {
LABEL_33:
            v26 = Src;
LABEL_34:
            v27 = pv;
            v72 = pv;
            goto LABEL_35;
          }
          v27 = pv;
          v26 = Src;
          v72 = pv;
          if ( pv )
          {
            if ( !Src )
            {
LABEL_168:
              CoTaskMemFree(pv);
              pv = 0LL;
              CoTaskMemFree(Src);
              v26 = 0LL;
              Src = 0LL;
              goto LABEL_34;
            }
          }
          else if ( Src )
          {
            goto LABEL_168;
          }
LABEL_35:
          v28 = (_DWORD *)v16[3];
          v29 = v28[5];
          lpMem = v29;
          if ( !v26 )
            v26 = (void *)v16[2];
          if ( !v27 )
          {
            v27 = (void *)v16[1];
            v72 = v27;
          }
          v30 = v28[4];
          v31 = v28[3];
          v32 = v71;
          if ( *(_DWORD *)(v71 + 136) )
          {
            v92 = 0;
            v89[0] = v31;
            v89[1] = v30;
            v91 = v29;
            v90 = 0LL;
            if ( v27 )
            {
              *(_QWORD *)&v90 = SHELL32_20(v27);
              v32 = v71;
            }
            if ( v26 )
            {
              *((_QWORD *)&v90 + 1) = SHELL32_20(v26);
              v32 = v71;
            }
            v66 = *(_QWORD *)(v32 + 168);
            if ( (v66 || (v66 = sub_180069C30(32LL), (*(_QWORD *)(v71 + 168) = v66) != 0LL))
              && (unsigned int)sub_1800A25B0(v66, 0x7FFFFFFFLL, v89) != -1 )
            {
              v67 = *(_DWORD **)(v71 + 168);
              if ( v67 && *v67 == 1 )
                PostMessageW(*(HWND *)(v71 + 24), 0x40Au, 0LL, 0LL);
            }
            else
            {
              sub_1802807A0(v89, 0LL);
            }
            v29 = lpMem;
            v27 = v72;
          }
          if ( (v30 & 0x8000) == 0 )
          {
            if ( !v31 )
              goto LABEL_181;
            if ( (v31 & 0x600) != 0 )
            {
              sub_18027F4B0(v27);
              v27 = v72;
              v29 = lpMem;
            }
            v33 = (volatile signed __int32 *)sub_18004BBDC(v31, v27, v26, v29, v30);
            lpMema = v33;
            if ( v33 )
            {
              if ( (v31 & 0xC0581E0) != 0 )
              {
                sub_18004A034(v71, v33);
              }
              else
              {
                sub_18004BFD0(v71, v72, v33);
                if ( v26 )
                  sub_18004BFD0(v71, v26, lpMema);
              }
              if ( _InterlockedExchangeAdd(lpMema + 8, 0xFFFFFFFF) == 1 )
              {
                CoTaskMemFree(*((LPVOID *)lpMema + 1));
                CoTaskMemFree(*((LPVOID *)lpMema + 2));
                sub_180111ECC((LPVOID)lpMema);
              }
            }
            if ( (v31 & 0x2381F) != 0 && (v31 & 0x80001000) == 0 )
            {
              sub_18004F78C(v71, v72);
              if ( v26 )
                sub_18004F78C(v71, v26);
            }
          }
          if ( v31 )
          {
            *(_QWORD *)fuFlags = v26;
            v34 = v71;
            sub_18004BD64(v71, v31, v30, v72, *(_QWORD *)fuFlags);
LABEL_55:
            if ( (v30 & 0x1000) != 0 )
            {
              if ( (v30 & 0x3000) == 0x3000 )
                sub_180048870(v34, 5);
              else
                sub_180280AC0(v34, 1LL);
            }
            if ( (v30 & 0x20000) != 0 )
            {
              v68 = *(_QWORD *)(v34 + 48);
              if ( v68 )
              {
                if ( (int)sub_18004C378(v68, 8LL, 0LL, &v83) >= 0 )
                {
                  v69 = (char *)v83;
                  while ( !(unsigned int)sub_18004F910(v69, &v84) )
                    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v84 + 56LL))(v84, 4LL);
                  if ( v69 )
                    sub_180017184(v69);
                }
              }
            }
            TickCount64 = GetTickCount64();
            v36 = *(_QWORD *)(v80 + v34);
            if ( TickCount64 >= v36 )
            {
              v37 = TickCount64 - v36;
              v38 = *(_QWORD *)(v77 + v34);
              v39 = v38 + v37;
              if ( v38 + v37 < v38 )
              {
                LODWORD(v9) = -2147024362;
                v39 = -1LL;
              }
              *(_QWORD *)(v77 + v34) = v39;
              if ( (int)v9 >= 0 )
              {
                v40 = *(_QWORD *)(v81 + v34) + 1LL;
                *(_QWORD *)(v81 + v34) = v40;
                *(_QWORD *)(v82 + v34) = *(_QWORD *)(v77 + v34) / v40;
              }
            }
            CoTaskMemFree(pv);
            CoTaskMemFree(Src);
            if ( (qword_1806DA480 & 1) != 0 )
              sub_1800C9170(v41, &unk_180603948, v42, 1LL, v95);
            SHCORE_186(v16[3]);
            LocalFree(v16);
            goto LABEL_65;
          }
LABEL_181:
          v34 = v71;
          goto LABEL_55;
        }
      }
      SHCORE_186(v14);
    }
LABEL_65:
    SHCORE_187(pData, (unsigned int)lParam);
    return 1LL;
  }
  if ( Msg == 275 )
  {
    if ( pData == (void *)3 )
    {
      sub_1800C3480(WindowLongPtrW);
      return v9;
    }
    if ( pData == (void *)2 )
      goto LABEL_135;
    if ( (unsigned __int64)pData >= 4 )
    {
      sub_18027FA70(WindowLongPtrW, (unsigned int)pData);
      return v9;
    }
LABEL_69:
    ++*(_DWORD *)(WindowLongPtrW + 92);
    v43 = *(HWND *)(WindowLongPtrW + 24);
    *(_DWORD *)(WindowLongPtrW + 100) = 0;
    KillTimer(v43, 1uLL);
    for ( i = 0LL; ; (*(void (__fastcall **)(__int64 *))(*i[1] + 48))(i[1]) )
    {
      if ( i )
      {
        i = (__int64 **)*i;
        goto LABEL_72;
      }
      if ( v10 == -64 )
        break;
      i = *(__int64 ***)(v10 + 64);
LABEL_72:
      if ( !i )
        break;
    }
    v45 = (__int64 **)(v10 + 80);
    v73 = 0;
    v78 = (__int64 **)(v10 + 80);
    v46 = sub_180020340;
LABEL_75:
    v47 = 0;
    v48 = 0LL;
    while ( 1 )
    {
      lpMemb = v47;
      do
      {
        if ( v48 )
        {
          v48 = (__int64 *)*v48;
        }
        else
        {
          if ( !v45 )
          {
LABEL_94:
            v56 = ++v73;
            if ( !v47 || (v65 = v56 < 10, v45 = v78, !v65) )
            {
              v10 = v71;
              v57 = 0LL;
              while ( 2 )
              {
                v58 = (__int64 **)(v10 + 72);
LABEL_97:
                if ( v57 )
                {
                  v57 = (__int64 *)*v57;
                }
                else
                {
                  if ( !v58 )
                  {
LABEL_123:
                    v60 = (*(_DWORD *)(v10 + 92))-- == 1;
                    if ( !v60 || !*(_DWORD *)(v10 + 96) )
                    {
                      SetTimer(*(HWND *)(v10 + 24), 2uLL, 0x2710u, 0LL);
                      return v9;
                    }
LABEL_135:
                    sub_1800492D8(v10);
                    return v9;
                  }
                  v57 = *v58;
                }
                if ( !v57 )
                  goto LABEL_123;
                v59 = 0;
                if ( (*(unsigned int (__fastcall **)(__int64 *))(v57[1] + 56))(v57 + 1) )
                {
                  v59 = 1;
LABEL_102:
                  v60 = !v59;
                  if ( v59 )
                  {
                    v64 = (HWND)v57[4];
                    if ( v64 )
                    {
                      dwResult = 0LL;
                      v59 = SendMessageTimeoutW(v64, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) != 0;
                    }
                    v60 = !v59;
                  }
                  if ( v60 )
                    v46 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))&sub_1800A3FC0;
                  while ( !(*(unsigned int (__fastcall **)(__int64 *))(v57[1] + 48))(v57 + 1) )
                  {
                    v61 = (_DWORD *)v57[8];
                    if ( !v61 || !*v61 )
                      break;
                    v62 = (volatile signed __int32 *)sub_1800A6310(v61, 0LL);
                    if ( v62 )
                    {
                      if ( !(*(unsigned int (__fastcall **)(__int64 *))v57[1])(v57 + 1)
                        && (!(*(unsigned int (__fastcall **)(__int64 *))(v57[1] + 40))(v57 + 1)
                         || !*((_DWORD *)v57 + 18)
                         || (*v62 & 0x2381F) == 0) )
                      {
                        v63 = *((_DWORD *)v57 + 10);
                        (*(void (__fastcall **)(__int64 *, volatile signed __int32 *, BOOL, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(v57[1] + 32))(
                          v57 + 1,
                          v62,
                          v59,
                          v46);
                        if ( *((_DWORD *)v57 + 10) )
                        {
                          if ( !v63 )
                            ++*((_DWORD *)v57 + 18);
                        }
                      }
                      --*((_DWORD *)v57 + 18);
                      if ( _InterlockedExchangeAdd(v62 + 8, 0xFFFFFFFF) == 1 )
                      {
                        CoTaskMemFree(*((LPVOID *)v62 + 1));
                        CoTaskMemFree(*((LPVOID *)v62 + 2));
                        sub_180111ECC((LPVOID)v62);
                      }
                    }
                  }
                  v10 = v71;
                  v46 = sub_180020340;
                  *((_DWORD *)v57 + 10) = 0;
                }
                else
                {
                  if ( *((_DWORD *)v57 + 19) < *((_DWORD *)v57 + 20) )
                    goto LABEL_102;
                  sub_180048870(v57[7], 1);
                }
                v60 = (*((_DWORD *)v57 + 25) & 0x2000) == 0;
                v58 = (__int64 **)(v10 + 72);
                *((_DWORD *)v57 + 19) = 0;
                if ( !v60 )
                {
                  sub_18004A338(v10);
                  continue;
                }
                goto LABEL_97;
              }
            }
            goto LABEL_75;
          }
          v48 = *v45;
        }
        if ( !v48 )
          goto LABEL_94;
        v49 = v48 + 1;
        (*(void (__fastcall **)(__int64 *))(v48[1] + 56))(v48 + 1);
        v50 = (HWND)v48[4];
        if ( !v50 || (lpdwResult = 0LL, SendMessageTimeoutW(v50, 0, 0LL, 0LL, 2u, 0x3E8u, &lpdwResult)) )
        {
          v79 = sub_180020340;
          v51 = 1;
        }
        else
        {
          v51 = 0;
          v79 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))&sub_1800A3FC0;
        }
        v52 = 1;
        while ( !(*(unsigned int (__fastcall **)(__int64 *))(*v49 + 48))(v49) )
        {
          v53 = (_DWORD *)v48[8];
          if ( !v53 || !*v53 )
            break;
          v54 = (volatile signed __int32 *)sub_1800A6310(v53, 0LL);
          if ( v54 )
          {
            v52 = 0;
            if ( !(*(unsigned int (__fastcall **)(__int64 *))*v49)(v49)
              && (!(*(unsigned int (__fastcall **)(__int64 *))(*v49 + 40))(v49)
               || !*((_DWORD *)v48 + 18)
               || (*v54 & 0x2381F) == 0) )
            {
              v55 = *((_DWORD *)v48 + 10);
              (*(void (__fastcall **)(__int64 *, volatile signed __int32 *, _QWORD, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*v49 + 32))(
                v49,
                v54,
                v51,
                v79);
              if ( *((_DWORD *)v48 + 10) )
              {
                if ( !v55 )
                  ++*((_DWORD *)v48 + 18);
              }
            }
            --*((_DWORD *)v48 + 18);
            if ( _InterlockedExchangeAdd(v54 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v54 + 1));
              CoTaskMemFree(*((LPVOID *)v54 + 2));
              sub_180111ECC((LPVOID)v54);
            }
          }
        }
        v47 = lpMemb;
        v60 = v52 == 0;
        v45 = v78;
        v46 = sub_180020340;
        *((_DWORD *)v48 + 10) = 0;
        *((_DWORD *)v48 + 19) = 0;
      }
      while ( !v60 );
      v47 = 1;
      v46 = sub_180020340;
    }
  }
  if ( Msg <= 0x401 )
  {
    if ( Msg == 1025 )
      return sub_18004C860(WindowLongPtrW, pData, (unsigned int)lParam);
    if ( Msg == 537 )
    {
      sub_18010A29C(WindowLongPtrW, pData, lParam);
      return v9;
    }
    return DefWindowProcW(hWnd, Msg, (WPARAM)pData, lParam);
  }
  switch ( Msg )
  {
    case 0x402u:
    case 0x409u:
      v9 = (int)sub_18004A410(WindowLongPtrW, Msg, (unsigned int)pData, lParam);
      break;
    case 0x404u:
      goto LABEL_69;
    case 0x406u:
      return sub_1800B11F0(WindowLongPtrW, pData, (unsigned int)lParam);
    case 0x407u:
      return v9;
    case 0x408u:
      SHCreateThread(sub_18043E7B0, pData, 0x28u, 0LL);
      break;
    case 0x40Au:
      sub_180280C14(WindowLongPtrW);
      break;
    case 0x40Cu:
      sub_18027F888(WindowLongPtrW, (unsigned int)pData);
      break;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)pData, lParam);
  }
  return v9;
}
