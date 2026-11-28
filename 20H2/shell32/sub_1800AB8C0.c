/*
 * XREFs of sub_1800AB8C0 @ 0x1800AB8C0
 * Callers:
 *     sub_1800ABCF0 @ 0x1800ABCF0 (sub_1800ABCF0.c)
 *     sub_18053A050 @ 0x18053A050 (sub_18053A050.c)
 *     sub_18053C4EC @ 0x18053C4EC (sub_18053C4EC.c)
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     sub_1800AD4E0 @ 0x1800AD4E0 (sub_1800AD4E0.c)
 *     sub_1800AD56C @ 0x1800AD56C (sub_1800AD56C.c)
 *     sub_1800C7840 @ 0x1800C7840 (sub_1800C7840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180539418 @ 0x180539418 (sub_180539418.c)
 *     sub_18053A604 @ 0x18053A604 (sub_18053A604.c)
 *     sub_18053A688 @ 0x18053A688 (sub_18053A688.c)
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_18053A7C0 @ 0x18053A7C0 (sub_18053A7C0.c)
 *     sub_18053B190 @ 0x18053B190 (sub_18053B190.c)
 *     sub_18053B228 @ 0x18053B228 (sub_18053B228.c)
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_1805475A0 @ 0x1805475A0 (sub_1805475A0.c)
 *     sub_180547A50 @ 0x180547A50 (sub_180547A50.c)
 */

__int64 __fastcall sub_1800AB8C0(__int64 a1, HWND a2, unsigned int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  int v7; // ecx
  unsigned int v8; // r14d
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  IUnknown *v21; // rcx
  BOOL v22; // r14d
  __int64 v23; // rdx
  int v24; // ebx
  unsigned int v25; // ecx
  __int64 v26; // rax
  HWND v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // r12d
  HWND v32; // rcx
  int v33; // r9d
  unsigned int v34; // r15d
  unsigned int v35; // eax
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // r13
  int v39; // r15d
  int v40; // r9d
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  bool v54; // zf
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rcx
  _QWORD *v63; // rsi
  __int64 v64; // rcx
  __int64 v65; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-20h] BYREF

  v7 = *(_DWORD *)(a1 + 296);
  v8 = a4;
  hWnd = a2;
  if ( (v7 & 0x40000) != 0 )
    return 2147500037LL;
  v9 = 0;
  if ( !a2 )
    return 2147746052LL;
  v10 = 0x11D0959E5C9F0A12LL - *(_QWORD *)a2;
  if ( *(_QWORD *)a2 == 0x11D0959E5C9F0A12LL )
    v10 = 0x362608C9A000A4A3LL - *((_QWORD *)a2 + 1);
  if ( !v10 )
  {
    if ( a3 == 1 )
    {
      if ( !a6 )
        return 0LL;
      *(_WORD *)a6 = 3;
      if ( (*(_BYTE *)(a1 + 296) & 1) != 0 )
      {
        v22 = 1;
      }
      else
      {
        v21 = *(IUnknown **)(a1 - 32);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(v21, &SID_SMenuPopup, &stru_18060C210, &ppvOut) < 0 )
        {
LABEL_34:
          if ( (*(_WORD *)(a1 + 298) & 1) == ((*(_DWORD *)(a6 + 8) & 0xFFFFFFFD) == 0) )
            return 0LL;
LABEL_35:
          if ( (*(_DWORD *)(a1 + 296) & 0x10000) != 0 )
          {
            if ( (int)sub_1800C7840(a1 - 24, &hWnd) < 0
              || (v24 = GetSystemMetrics(40) != 0, (GetWindowLongW(hWnd, -20) & 0x400000) == v24) )
            {
              v9 = 2;
            }
            *(_DWORD *)(a6 + 8) = v9;
          }
          else
          {
            *(_DWORD *)(a6 + 8) = 3;
          }
          return 0LL;
        }
        v22 = (int)IUnknown_Exec(ppvOut, hWnd, 1LL) < 0;
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 16LL))(ppvOut, v23);
      }
      if ( v22 )
        goto LABEL_35;
      goto LABEL_34;
    }
    return 2147746052LL;
  }
  v11 = 0x11D0B8075B4DAE26LL - *(_QWORD *)a2;
  if ( *(_QWORD *)a2 == 0x11D0B8075B4DAE26LL )
    v11 = 0x7219D94FC0001598LL - *((_QWORD *)a2 + 1);
  if ( v11 )
    return 2147746052LL;
  if ( a3 > 0x10000000 )
    return 0LL;
  if ( a3 == 0x10000000 )
  {
    sub_18053A7C0(a1 + 72, 0LL, 1LL);
    return 0LL;
  }
  if ( a3 <= 0x10 )
  {
    if ( a3 == 16 )
    {
      v44 = *(_QWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 268) = a4;
      if ( v44 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v44 + 72LL))(v44, a4, 1LL);
      v45 = *(_QWORD *)(a1 + 184);
      if ( v45 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v45 + 72LL))(v45, v8, 1LL);
      return 0LL;
    }
    v12 = a3 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        v43 = sub_1800AC040();
        sub_18053B228(v43);
        return 0LL;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v16 = v14 - 2;
        if ( !v16 )
        {
          if ( a5 && *(_WORD *)a5 == 3 )
          {
            v37 = *(_DWORD *)(a5 + 8);
            *(_DWORD *)(a1 + 296) = v7 | 0x1000000;
            *(_DWORD *)(a1 + 108) = v37;
          }
          v38 = *(_QWORD *)(a1 + 176);
          if ( v38 )
          {
            if ( a4 == -1 )
            {
              sub_1800AD43C(a1 - 40, 0LL);
            }
            else
            {
              v39 = 1;
              if ( a4 == -2 )
                v38 = *(_QWORD *)(a1 + 184);
              sub_1800AD43C(a1 - 40, v38);
              LODWORD(lParam) = 0;
              sub_180547A50(*(_QWORD *)(a1 + 192), 1, v8, v40, lParam);
              v41 = *(_QWORD *)(a1 + 192);
              if ( v41 )
              {
                if ( v8 == -2 )
                {
                  v39 = 0;
                  v42 = SendMessageW(*(HWND *)(v38 + 16), 0x418u, 0LL, 0LL);
                  v41 = *(_QWORD *)(a1 + 192);
                  v8 = v42 - 1;
                }
                NotifyWinEvent(0x8005u, *(HWND *)(v41 + 16), -4, (v39 << 31) | (v8 + 1));
              }
            }
          }
          return 0LL;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          if ( !a5 )
            return 0LL;
          if ( *(_WORD *)a5 != 3 )
            return 0LL;
          v28 = *(_QWORD *)(a1 + 184);
          if ( v28 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 56LL))(v28) )
              return 0LL;
          }
          v29 = *(_QWORD *)(a1 + 176);
          if ( v29 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v29 + 56LL))(v29) )
              return 0LL;
          }
          if ( !*(_QWORD *)(a1 + 192) )
            sub_1800AD43C(a1 - 40, *(_QWORD *)(a1 + 176));
          if ( (*(_DWORD *)(a1 + 296) & 0x20000) == 0 )
            return 0LL;
          v30 = *(_QWORD *)(a1 + 192);
          if ( !v30 )
            return 0LL;
          v31 = *(_DWORD *)(a5 + 8);
          v32 = *(HWND *)(v30 + 16);
          if ( (v8 & 4) != 0 )
          {
            v34 = sub_180546FD0(v32, v31);
          }
          else
          {
            v35 = SendMessageW(v32, 0x419u, *(int *)(a5 + 8), 0LL);
            v34 = *(_DWORD *)(a5 + 8);
            v31 = v35;
          }
          if ( (v8 & 1) != 0 )
          {
            LODWORD(lParam) = 0;
            sub_180547A50(*(_QWORD *)(a1 + 192), 1, v31, v33, lParam);
            v36 = *(_QWORD *)(a1 + 192);
            if ( !v36 )
              return 0LL;
            NotifyWinEvent(0x8005u, *(HWND *)(v36 + 16), -4, (v31 + 1) | 0x80000000);
          }
          sub_1805475A0(*(_QWORD *)(a1 + 192), v34, v8 & 2);
          return 0LL;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          *(_DWORD *)(a1 + 296) = v7 & 0xFFFFEFFF;
          v26 = sub_18053A604(*(_QWORD *)(a1 + 232), 0LL);
          v27 = (HWND)v26;
          if ( v26 && !(unsigned int)sub_18053A688(v26) )
            SetWindowPos(v27, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
          return 0LL;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              if ( a6 )
              {
                *(_WORD *)a6 = 11;
                *(_WORD *)(a6 + 8) = -((*(_DWORD *)(a1 + 296) & 0x10000) != 0);
              }
            }
            return 0LL;
          }
          v25 = v7 & 0xFFFFEFFF;
        }
        else
        {
          v25 = v7 | 0x1000;
        }
        *(_DWORD *)(a1 + 296) = v25;
      }
      else
      {
        *(_DWORD *)(a1 + 296) = v7 & 0xFFFFFDFF | (a4 != 0 ? 0x200 : 0);
      }
      return 0LL;
    }
    if ( a6 )
    {
      if ( *(_QWORD *)(a1 + 240) )
      {
        *(_WORD *)a6 = 13;
        sub_18053B190(*(_QWORD *)(a1 + 240), &iid, a6 + 8);
        return 0LL;
      }
      return 2147500037LL;
    }
    return 2147942487LL;
  }
  v46 = a3 - 17;
  if ( !v46 )
  {
    if ( a5 && *(_WORD *)a5 == 13 && *(_QWORD *)(a5 + 8) )
    {
      v63 = (_QWORD *)(a1 + 240);
      sub_180539418(a1 + 240);
      (***(void (__fastcall ****)(_QWORD, __int64 *, __int64))(a5 + 8))(*(_QWORD *)(a5 + 8), &qword_18064E718, a1 + 240);
      v64 = *(_QWORD *)(a1 + 160);
      *(_DWORD *)(a1 + 296) |= 0x80000u;
      if ( v64 )
        sub_1800AD56C(v64, *v63);
      v65 = *(_QWORD *)(a1 + 168);
      if ( v65 )
        sub_1800AD56C(v65, *v63);
      return 0LL;
    }
    return 2147942487LL;
  }
  v47 = v46 - 1;
  if ( !v47 )
  {
    if ( a5 && *(_WORD *)a5 == 0x4000 && (v7 & 1) == 0 )
      *(_QWORD *)(a1 + 232) = *(_QWORD *)(a5 + 8);
    return 0LL;
  }
  v48 = v47 - 1;
  if ( v48 )
  {
    v49 = v48 - 1;
    if ( !v49 )
    {
      v61 = *(_QWORD *)(a1 + 168);
      if ( v61 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v61 + 232LL))(v61, 1LL);
      v62 = *(_QWORD *)(a1 + 160);
      if ( v62 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 232LL))(v62, 1LL);
      return 0LL;
    }
    v50 = v49 - 1;
    if ( !v50 )
    {
      v60 = *(_QWORD *)(a1 + 232);
      if ( v60 )
        *(_DWORD *)(v60 + 12) = 1;
      return 0LL;
    }
    v51 = v50 - 1;
    if ( !v51 )
    {
      v59 = *(_QWORD *)(a1 + 232);
      if ( v59 && (*(_BYTE *)(v59 + 72) & 2) == 0 )
        sub_18053B718(a1 - 40, 1LL);
      return 0LL;
    }
    v52 = v51 - 1;
    if ( !v52 )
    {
      if ( (v7 & 0x20000) != 0 )
      {
        if ( IUnknown_QueryService(*(IUnknown **)(a1 - 32), &SID_SMenuPopup, &stru_18060C210, &ppvOut) >= 0 )
        {
          hWnd = 0LL;
          (*(void (__fastcall **)(void *, HWND *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 64LL))(
            ppvOut,
            &hWnd,
            0LL,
            v8 != 0 ? 100 : 36);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        if ( (*(_BYTE *)(a1 + 296) & 0x10) != 0 && *(_QWORD *)(a1 + 192) )
          IUnknown_QueryServiceExec(*(_QWORD *)(a1 + 272), &SID_SMenuBandChild, &stru_1805FAF98, 23LL, v8, 0LL, 0LL);
        if ( *(_QWORD *)(a1 + 232) )
          sub_1800AD4E0();
      }
      return 0LL;
    }
    v53 = v52 - 1;
    if ( v53 )
    {
      v54 = v53 == 1;
      goto LABEL_94;
    }
    v56 = *(_QWORD *)(a1 + 176);
    if ( !v56 || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v56 + 32LL))(v56, *(_QWORD *)(a5 + 8)) )
    {
      v58 = *(_QWORD *)(a1 + 184);
      if ( !v58 || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v58 + 32LL))(v58, *(_QWORD *)(a5 + 8)) )
        goto LABEL_105;
      v57 = *(_QWORD *)(a1 + 184);
    }
    else
    {
      v57 = *(_QWORD *)(a1 + 176);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v57 + 112LL))(v57, v8);
LABEL_105:
    sub_18053A738(*(_QWORD *)(a1 - 32), 0LL);
    return 0LL;
  }
  v54 = (v7 & 0x10) == 0;
LABEL_94:
  if ( !v54 )
    return 0LL;
  v55 = *(_QWORD *)(a1 + 192);
  if ( v55 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v55 + 56LL))(v55) )
      return 0LL;
  }
  return 1LL;
}
