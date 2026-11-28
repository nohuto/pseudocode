/*
 * XREFs of ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804939EC
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x180492C18 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x180093F1C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DisplayNameOfW @ 0x1800F8CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x1802137A0 (PathGetShortPath.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x180491718 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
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
  __int64 v14; // rax
  WCHAR *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  char *v18; // rax
  WCHAR v19; // r9
  WCHAR *v20; // rax
  struct IShellLinkWVtbl *lpVtbl; // rax
  struct IShellLinkWVtbl *v22; // rax
  __int64 v23; // rcx
  WCHAR *v24; // rax
  __int64 v25; // rax
  WCHAR *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  char *v29; // rax
  WCHAR v30; // r9
  WCHAR *v31; // rax
  PWSTR v32; // rax
  struct IShellLinkWVtbl *v33; // rax
  char *v34; // rdx
  _DWORD v36[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v38[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v39[264]; // [rsp+460h] [rbp+360h] BYREF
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
    v14 = v12 ? 260 - v12 : 0LL;
    if ( v12 )
    {
      v15 = &pszPathOut[v14];
      v16 = 260 - v14;
      if ( v14 != 260 )
      {
        v17 = 2147483646LL;
        v18 = (char *)((char *)L".lnk" - (char *)v15);
        do
        {
          if ( !v17 )
            break;
          v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v15 = v19;
          --v17;
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      v20 = v15 - 1;
      if ( v16 )
        v20 = v15;
      *v20 = 0;
      if ( v16 )
      {
        ((void (__fastcall *)(struct IPersistFile *, WCHAR *, _QWORD))a6->lpVtbl[1].Release)(a6, pszPathOut, 0LL);
        lpVtbl = a5->lpVtbl;
        v38[0] = 0;
        if ( ((int (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _QWORD, int))lpVtbl->GetPath)(
               a5,
               v38,
               260LL,
               0LL,
               1) >= 0 )
        {
          if ( v38[0] )
          {
            v22 = a5->lpVtbl;
            v39[0] = 0;
            ((void (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64))v22->GetArguments)(a5, v39, 260LL);
            if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v38) >= 0 )
            {
              v9 = 1;
              if ( v39[0] )
              {
                v23 = 260LL;
                v24 = pszPathOut;
                do
                {
                  if ( !*v24 )
                    break;
                  ++v24;
                  --v23;
                }
                while ( v23 );
                v25 = v23 ? 260 - v23 : 0LL;
                if ( !v23 )
                  return 0;
                v26 = &pszPathOut[v25];
                v27 = 260 - v25;
                if ( v25 != 260 )
                {
                  v28 = 2147483646LL;
                  v29 = (char *)((char *)L" " - (char *)v26);
                  do
                  {
                    if ( !v28 )
                      break;
                    v30 = *(WCHAR *)((char *)v26 + (_QWORD)v29);
                    if ( !v30 )
                      break;
                    *v26 = v30;
                    --v28;
                    ++v26;
                    --v27;
                  }
                  while ( v27 );
                }
                v31 = v26 - 1;
                if ( v27 )
                  v31 = v26;
                *v31 = 0;
                if ( !v27 || (int)StringCchCatW(pszPathOut, 260LL, (char *)v39) < 0 )
                  return 0;
              }
              v32 = StrDupW(pszPathOut);
              pszPathOut[0] = 0;
              a2[1] = v32;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64))a5->lpVtbl->GetWorkingDirectory)(
                a5,
                pszPathOut,
                260LL);
              if ( pszPathOut[0] )
              {
                if ( GetShortPathNameW(pszPathOut, szShortPath, 0x104u)
                  && (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)szShortPath) < 0 )
                {
                  return 0;
                }
              }
              a2[2] = StrDupW(pszPathOut);
              ((void (__fastcall *)(struct IShellLinkW *, _DWORD *))a5->lpVtbl->GetShowCmd)(a5, v36);
              *((_DWORD *)a2 + 9) = v36[0] == 7;
              *((_DWORD *)a2 + 8) = 0;
              v33 = a5->lpVtbl;
              pszPathOut[0] = 0;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, char *))v33->GetIconLocation)(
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
                v34 = (char *)a2[1];
                if ( !v34 )
                {
LABEL_50:
                  *((_WORD *)a2 + 20) = 0;
                  ((void (__fastcall *)(struct IShellLinkW *))a5->lpVtbl->GetHotkey)(a5);
                  return v9;
                }
                ConstructIconPath(pszPathOut, v34, a2[2]);
              }
              if ( pszPathOut[0] )
                a2[3] = StrDupW(pszPathOut);
              goto LABEL_50;
            }
          }
        }
      }
    }
  }
  return v9;
}
