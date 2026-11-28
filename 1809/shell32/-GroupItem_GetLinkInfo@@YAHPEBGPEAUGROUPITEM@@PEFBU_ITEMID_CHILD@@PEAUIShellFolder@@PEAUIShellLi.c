/*
 * XREFs of ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x18049314C
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x180492390 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800450B0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DisplayNameOfW @ 0x180100B50 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x180210BA0 (PathGetShortPath.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x180490E78 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 */

__int64 __fastcall GroupItem_GetLinkInfo(
        PCWSTR pszPathIn,
        LPCWSTR *a2,
        const ITEMIDLIST *a3,
        IShellFolder *psf,
        struct IShellLinkW *a5,
        struct IPersistFile *a6)
{
  unsigned int v9; // esi
  struct IBindCtx *v11; // r8
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // r9
  WCHAR *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  char *v18; // rcx
  WCHAR *v19; // rax
  struct IShellLinkWVtbl *lpVtbl; // rax
  struct IShellLinkWVtbl *v21; // rax
  __int64 v22; // rcx
  WCHAR *v23; // rax
  WCHAR *v24; // rdx
  __int64 v25; // rax
  char *v26; // r8
  WCHAR v27; // r9
  WCHAR *v28; // rax
  PWSTR v29; // rax
  struct IShellLinkWVtbl *v30; // rax
  char *v31; // rdx
  _DWORD v33[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v35[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v36[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszSrch[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR szShortPath[264]; // [rsp+880h] [rbp+780h] BYREF

  v9 = 0;
  memset_0(a2, 0, 0x30uLL);
  if ( (unsigned int)SHGetAttributesWithBindCtx(psf, a3, v11, 0x10000)
    && DisplayNameOfW((__int64)psf, a3, 0LL, pszSrch, 0x104u) >= 0 )
  {
    *a2 = StrDupW(pszSrch);
    PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszSrch);
    v12 = 260LL;
    v13 = pszPathOut;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    if ( v12 )
    {
      v14 = 260 - v12;
      v15 = &pszPathOut[260 - v12];
      v16 = v12;
      if ( v12 != 0 )
      {
        v17 = 2147483646LL;
        v18 = (char *)((char *)L".lnk" - (char *)v15);
        do
        {
          if ( !v17 )
            break;
          v14 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v18);
          if ( !(_WORD)v14 )
            break;
          *v15 = v14;
          --v17;
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      v19 = v15 - 1;
      if ( v16 )
        v19 = v15;
      *v19 = 0;
      if ( v16 )
      {
        ((void (__fastcall *)(struct IPersistFile *, WCHAR *, _QWORD, __int64))a6->lpVtbl[1].Release)(
          a6,
          pszPathOut,
          0LL,
          v14);
        lpVtbl = a5->lpVtbl;
        v35[0] = 0;
        if ( ((int (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _QWORD, int))lpVtbl->GetPath)(
               a5,
               v35,
               260LL,
               0LL,
               1) >= 0 )
        {
          if ( v35[0] )
          {
            v21 = a5->lpVtbl;
            v36[0] = 0;
            ((void (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64))v21->GetArguments)(a5, v36, 260LL);
            if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v35) >= 0 )
            {
              v9 = 1;
              if ( !v36[0] )
                goto LABEL_35;
              v22 = 260LL;
              v23 = pszPathOut;
              do
              {
                if ( !*v23 )
                  break;
                ++v23;
                --v22;
              }
              while ( v22 );
              if ( v22 )
              {
                v24 = &pszPathOut[260 - v22];
                if ( v22 != 0 )
                {
                  v25 = 2147483646LL;
                  v26 = (char *)((char *)L" " - (char *)v24);
                  do
                  {
                    if ( !v25 )
                      break;
                    v27 = *(WCHAR *)((char *)v24 + (_QWORD)v26);
                    if ( !v27 )
                      break;
                    *v24 = v27;
                    --v25;
                    ++v24;
                    --v22;
                  }
                  while ( v22 );
                }
                v28 = v24 - 1;
                if ( v22 )
                  v28 = v24;
                *v28 = 0;
                if ( v22 )
                {
                  if ( (int)StringCchCatW(pszPathOut, 260LL, (char *)v36) >= 0 )
                  {
LABEL_35:
                    v29 = StrDupW(pszPathOut);
                    pszPathOut[0] = 0;
                    a2[1] = v29;
                    ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64))a5->lpVtbl->GetWorkingDirectory)(
                      a5,
                      pszPathOut,
                      260LL);
                    if ( !pszPathOut[0]
                      || !GetShortPathNameW(pszPathOut, szShortPath, 0x104u)
                      || (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)szShortPath) >= 0 )
                    {
                      a2[2] = StrDupW(pszPathOut);
                      ((void (__fastcall *)(struct IShellLinkW *, _DWORD *))a5->lpVtbl->GetShowCmd)(a5, v33);
                      *((_DWORD *)a2 + 9) = v33[0] == 7;
                      *((_DWORD *)a2 + 8) = 0;
                      v30 = a5->lpVtbl;
                      pszPathOut[0] = 0;
                      ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, char *))v30->GetIconLocation)(
                        a5,
                        pszPathOut,
                        260LL,
                        (char *)a2 + 32);
                      if ( *((int *)a2 + 8) < 0 )
                        *((_DWORD *)a2 + 8) = 0;
                      if ( pszPathOut[0] )
                      {
                        PathGetShortPath(pszPathOut);
                      }
                      else
                      {
                        v31 = (char *)a2[1];
                        if ( !v31 )
                        {
LABEL_44:
                          *((_WORD *)a2 + 20) = 0;
                          ((void (__fastcall *)(struct IShellLinkW *))a5->lpVtbl->GetHotkey)(a5);
                          return v9;
                        }
                        ConstructIconPath(pszPathOut, v31, a2[2]);
                      }
                      if ( pszPathOut[0] )
                        a2[3] = StrDupW(pszPathOut);
                      goto LABEL_44;
                    }
                  }
                }
              }
              return 0;
            }
          }
        }
      }
    }
  }
  return v9;
}
