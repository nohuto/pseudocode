/*
 * XREFs of sub_180009C20 @ 0x180009C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000A3B0 @ 0x18000A3B0 (sub_18000A3B0.c)
 *     sub_18000A408 @ 0x18000A408 (sub_18000A408.c)
 *     sub_18000A71C @ 0x18000A71C (sub_18000A71C.c)
 *     sub_18000AA64 @ 0x18000AA64 (sub_18000AA64.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803ACC6C @ 0x1803ACC6C (sub_1803ACC6C.c)
 *     sub_1803ACF00 @ 0x1803ACF00 (sub_1803ACF00.c)
 *     sub_1803AD22C @ 0x1803AD22C (sub_1803AD22C.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_180009C20(
        __int64 a1,
        ITEMIDLIST *a2,
        __int64 *a3,
        int a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        void **a8)
{
  char v8; // bl
  unsigned int v11; // r14d
  int v12; // eax
  __int64 v13; // rcx
  HRESULT v14; // r15d
  void *v15; // rbx
  int (__fastcall *v16)(void *, const IID *, LPVOID *); // rsi
  LPVOID v17; // rbx
  int (__fastcall *v18)(LPVOID, void *, WCHAR *); // rsi
  __int64 v19; // rcx
  const ITEMIDLIST *v20; // rcx
  ITEMIDLIST *v21; // rsi
  void *v22; // rbx
  int (__fastcall *v23)(void *, _QWORD, void *, const IID *, __int64 **); // rdi
  WCHAR *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  int v28; // ecx
  const WCHAR *v29; // rcx
  __int64 v31; // rax
  void *v32; // rcx
  bool v33; // bl
  void *v34; // rcx
  ITEMIDLIST *v35; // rcx
  __int64 v36; // rcx
  char v37; // bl
  ITEMIDLIST *v38; // rcx
  void *v39; // rcx
  const ITEMIDLIST *v41; // rbx
  void **v42; // rdi
  int v43; // eax
  int v44; // eax
  __int64 v45; // rax
  void *v46; // rax
  char v47; // [rsp+40h] [rbp-C0h]
  char v48; // [rsp+41h] [rbp-BFh]
  unsigned int v49; // [rsp+44h] [rbp-BCh] BYREF
  int v50; // [rsp+48h] [rbp-B8h]
  int v51; // [rsp+4Ch] [rbp-B4h]
  int v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  ITEMIDLIST *v54; // [rsp+60h] [rbp-A0h]
  void **v55; // [rsp+68h] [rbp-98h]
  _QWORD *v56; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v58; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszStr2[12]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v61; // [rsp+A8h] [rbp-58h] BYREF
  void *v62; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+B8h] [rbp-48h] BYREF
  void *v64; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST v65; // [rsp+C8h] [rbp-38h]
  _WORD v66[264]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v67[528]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszStr1[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v8 = a4;
  v50 = a4;
  v54 = a2;
  v53 = a1;
  v56 = a7;
  v55 = a8;
  v11 = 0;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v51 = a4 & 4;
  v12 = 0x40000000;
  if ( (a4 & 4) != 0 )
    v12 = 1614807040;
  v49 = v12;
  if ( (int)sub_180049148(a2, (__int64)&v49) >= 0 )
  {
    v52 = v8 & 2;
    if ( (v8 & 2) == 0 || (v8 & 4) != 0 || (unsigned int)sub_18000A3B0(v13, v67) || (v49 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      sub_18001DEC0(&ppv);
      v14 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
      if ( v14 < 0 )
        goto LABEL_59;
      v58 = 0LL;
      v15 = ppv;
      v16 = **(int (__fastcall ***)(void *, const IID *, LPVOID *))ppv;
      sub_18001D3AC(&v58);
      if ( v16(v15, &stru_1805F4700, &v58) >= 0 )
      {
        memset(pszStr2, 0, sizeof(pszStr2));
        v17 = v58;
        v18 = *(int (__fastcall **)(LPVOID, void *, WCHAR *))(*(_QWORD *)v58 + 136LL);
        sub_1800B14A0(pszStr2);
        *(_QWORD *)&pszStr2[4] = -1LL;
        *(_QWORD *)&pszStr2[8] = -1LL;
        if ( v18(v17, &unk_180602A98, pszStr2) >= 0 && *(_QWORD *)pszStr2 && **(_WORD **)pszStr2 )
          v14 = -2147467259;
        if ( (v50 & 0x10) == 0 && !(unsigned __int8)sub_18000A71C(v19, v58) )
          v14 = -2147467259;
        sub_1800B14A0(pszStr2);
      }
      if ( v14 >= 0 )
      {
        pidl = 0LL;
        sub_18001DEC0(&pidl);
        if ( (int)sub_18000A408(ppv, &pidl) >= 0 )
        {
          v20 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v20;
        }
        sub_18001DEC0(&pidl);
      }
      sub_18001D3AC(&v58);
      if ( v14 < 0 )
        goto LABEL_59;
      v58 = 0LL;
      sub_18001D3AC(&v58);
      v14 = CoCreateInstance(&rclsid, 0LL, 3u, &stru_1805F6648, &v58);
      if ( v14 < 0 )
      {
LABEL_58:
        sub_18001D3AC(&v58);
LABEL_59:
        sub_18001DEC0(&ppv);
        return v14 >= 0;
      }
      v48 = 0;
      v47 = 0;
      memset(v66, 0, 0x208uLL);
      v61 = a3;
      if ( a3 )
      {
        (*(void (__fastcall **)(__int64 *))(*a3 + 8))(a3);
        a3 = v61;
      }
      v21 = 0LL;
      v65 = 0LL;
      if ( !a3 )
      {
        v22 = ppv;
        v23 = *(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 **))(*(_QWORD *)ppv + 24LL);
        sub_18001DEC0(&v61);
        if ( v23(v22, 0LL, &unk_1805F6618, &stru_1805F6628, &v61) < 0 )
          goto LABEL_31;
        a3 = v61;
      }
      pidl = 0LL;
      v31 = *a3;
      *(_QWORD *)pszStr2 = &pidl;
      *(_QWORD *)&pszStr2[4] = 0LL;
      LOBYTE(pszStr2[8]) = 1;
      v14 = (*(__int64 (__fastcall **)(__int64 *, WCHAR *))(v31 + 32))(a3, &pszStr2[4]);
      if ( LOBYTE(pszStr2[8]) )
      {
        v32 = **(void ***)pszStr2;
        **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
        if ( v32 )
          CoTaskMemFree(v32);
      }
      if ( v14 >= 0 )
      {
        v64 = 0LL;
        sub_18001D3AC(&v64);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F47A8, &v64, &ppidlLast) >= 0 )
        {
          ppidlLast = 0LL;
          *(_QWORD *)pszStr2 = &ppidlLast;
          *(_QWORD *)&pszStr2[4] = 0LL;
          LOBYTE(pszStr2[8]) = 1;
          v33 = SHGetKnownFolderIDList_0(&stru_1805FA520, 0x4000u, 0LL, (LPITEMIDLIST *)&pszStr2[4]) >= 0;
          if ( LOBYTE(pszStr2[8]) )
          {
            v34 = **(void ***)pszStr2;
            **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
            if ( v34 )
              CoTaskMemFree(v34);
          }
          if ( v33 && sub_180055870((void *)ppidlLast, (void *)pidl) )
          {
            v62 = 0LL;
            sub_18001DEC0(&v62);
            if ( SHCreateItemFromIDList(pidl, &stru_1805F46A0, &v62) >= 0 )
            {
              sub_18001DEC0(&v61);
              v39 = ppv;
              ppv = v62;
              v62 = v39;
            }
            sub_18001DEC0(&v62);
          }
          v35 = (ITEMIDLIST *)ppidlLast;
          ppidlLast = 0LL;
          if ( v35 )
            CoTaskMemFree(v35);
        }
        if ( v61 )
        {
          v48 = 1;
          if ( (int)sub_1800B4744((_DWORD)v61, (_DWORD)ppv, 0x8000, (unsigned int)v66, 260) >= 0 )
          {
            if ( v52 )
            {
              if ( v66[0] != 58 || v66[1] != 58 || v66[2] != 123 || (v37 = 1, !v66[3]) )
                v37 = 0;
              v47 = v37;
              if ( v51 || (unsigned int)sub_18000A3B0(v36, v66) || v37 )
              {
                v21 = (ITEMIDLIST *)pidl;
                v65 = pidl;
                pidl = 0LL;
              }
            }
          }
        }
        sub_18001D3AC(&v64);
      }
      v38 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v38 )
        CoTaskMemFree(v38);
LABEL_31:
      if ( v14 < 0 )
        goto LABEL_55;
      if ( !v48 || (int)sub_1800B4744((_DWORD)v61, (_DWORD)ppv, 0x4000, (unsigned int)pszStr1, 260) >= 0 )
      {
        wcscpy(pszStr2, L"search-ms:");
        v24 = (WCHAR *)v67;
        if ( v48 )
          v24 = pszStr1;
        if ( !StrCmpNICW(v24, pszStr2, 10) )
          v14 = -2147467259;
      }
      if ( v14 < 0 )
        goto LABEL_55;
      v25 = *(_QWORD *)v58;
      v26 = v61
          ? (*(__int64 (__fastcall **)(LPVOID, __int64 *, void *))(v25 + 88))(v58, v61, ppv)
          : (*(unsigned __int64 (__fastcall **)(LPVOID, void *))(v25 + 80))(v58, ppv);
      v14 = v26;
      if ( !v51 && (v50 & 8) == 0 )
        goto LABEL_55;
      if ( v26 < 0 )
      {
        if ( (v50 & 8) != 0 )
          goto LABEL_55;
        if ( !(unsigned int)SHCORE_190(&unk_180639740) )
        {
          v41 = v54;
          if ( v21 )
            v41 = v21;
          if ( !v48 || v66[0] )
          {
            v42 = v55;
            if ( v55 )
            {
              if ( (v49 & 0x20000000) == 0 || (v49 & 0x400000) != 0 )
                v43 = sub_1803ACF00(v53, v58, v41, v49, a5, a6, v56);
              else
                v43 = sub_1803AD22C(v53, v58, v41);
              v14 = v43;
              if ( v43 >= 0 )
                v14 = SHCreateItemFromIDList(v41, &stru_1805F46A0, v42);
            }
            else
            {
              v14 = -2147418113;
            }
          }
          goto LABEL_55;
        }
      }
      else if ( !(unsigned int)SHCORE_190(&unk_180601A60) )
      {
        if ( v48 )
        {
          if ( a5 || a6 )
          {
            if ( ((v49 & 0x40000000) == 0 || (unsigned int)sub_18000A3B0(v27, v67))
              && ((unsigned int)sub_18000A3B0(v27, v66) || v47) )
            {
              v14 = 0;
              if ( !a5
                || (v14 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F46A0, a5),
                    v14 >= 0) )
              {
                if ( a6 )
                {
                  v44 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, void *, _QWORD *))(*(_QWORD *)v58 + 32LL))(
                          v58,
                          v61,
                          ppv,
                          a6);
                  v14 = v44;
                  if ( v44 < 0 )
                  {
                    if ( a5 )
                      sub_180071A98(a5);
                  }
                }
              }
            }
            else
            {
              v14 = -2147467259;
            }
          }
          goto LABEL_55;
        }
        memset(pszStr2, 0, sizeof(pszStr2));
        sub_1800B14A0(pszStr2);
        *(_QWORD *)&pszStr2[4] = -1LL;
        *(_QWORD *)&pszStr2[8] = -1LL;
        v14 = sub_18000AA64(ppv, &xmmword_1805F68D0, pszStr2);
        if ( v14 < 0 )
        {
          v14 = sub_1803ACC6C(v28, (_DWORD)v58, (unsigned int)v67, (_DWORD)a5, (__int64)a6, 0LL);
        }
        else
        {
          if ( CompareStringOrdinal(*(LPCWCH *)pszStr2, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
            goto LABEL_134;
          v29 = &pszStart;
          if ( *(_QWORD *)pszStr2 )
            v29 = *(const WCHAR **)pszStr2;
          if ( CompareStringOrdinal(v29, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
            && (unsigned int)SHCORE_190(&unk_180601A40) )
          {
LABEL_134:
            v14 = -2147467259;
LABEL_54:
            sub_1800B14A0(pszStr2);
LABEL_55:
            if ( v21 )
              CoTaskMemFree(v21);
            sub_18001DEC0(&v61);
            goto LABEL_58;
          }
          if ( a6 )
          {
            sub_18001DEC0(&ppv);
            v14 = SHCreateItemInKnownFolder(&stru_1805FA520, 0x4000u, *(PCWSTR *)pszStr2, &stru_1805F46A0, &ppv);
            if ( v14 < 0 )
              goto LABEL_54;
            v45 = *(_QWORD *)pszStr2;
            memset(pszStr2, 0, sizeof(pszStr2));
            *a6 = v45;
          }
        }
        if ( v14 >= 0 && a5 )
        {
          v46 = ppv;
          ppv = 0LL;
          *a5 = v46;
        }
        goto LABEL_54;
      }
      v14 = -2147024891;
      goto LABEL_55;
    }
  }
  return v11;
}
