/*
 * XREFs of ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804BAB58
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804B9D7C (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18009E040 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x180105450 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x180239CA0 (PathGetShortPath.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x1804B8858 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 */

__int64 __fastcall GroupItem_GetLinkInfo(
        PCWSTR pszPathIn,
        struct GROUPITEM *a2,
        ITEMIDLIST *a3,
        struct IShellFolder *a4,
        struct IShellLinkW *a5,
        struct IPersistFile *a6)
{
  unsigned int v10; // esi
  __int64 v11; // rcx
  WCHAR *v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  char *v17; // rax
  WCHAR v18; // r9
  WCHAR *v19; // rax
  struct IShellLinkWVtbl *lpVtbl; // rax
  struct IShellLinkWVtbl *v21; // rax
  __int64 v22; // rcx
  WCHAR *v23; // rax
  __int64 v24; // rax
  WCHAR *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  char *v28; // rax
  WCHAR v29; // r9
  WCHAR *v30; // rax
  PWSTR v31; // rax
  struct IShellLinkWVtbl *v32; // rax
  char *v33; // rdx
  _DWORD v35[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v37[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v38[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszSrch[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR szShortPath[264]; // [rsp+880h] [rbp+780h] BYREF

  *(_OWORD *)a2 = 0LL;
  *((_OWORD *)a2 + 1) = 0LL;
  *((_OWORD *)a2 + 2) = 0LL;
  v10 = 0;
  if ( (unsigned int)SHGetAttributesWithBindCtx(a4, a3, (struct IBindCtx *)a3, 0x10000)
    && DisplayNameOfW((__int64)a4, a3, 0LL, pszSrch, 0x104u) >= 0 )
  {
    *(_QWORD *)a2 = StrDupW(pszSrch);
    PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszSrch);
    v11 = 260LL;
    v12 = pszPathOut;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 );
    v13 = v11 ? 260 - v11 : 0LL;
    if ( v11 )
    {
      v14 = &pszPathOut[v13];
      v15 = 260 - v13;
      if ( v13 != 260 )
      {
        v16 = 2147483646LL;
        v17 = (char *)((char *)L".lnk" - (char *)v14);
        do
        {
          if ( !v16 )
            break;
          v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
          if ( !v18 )
            break;
          *v14 = v18;
          --v16;
          ++v14;
          --v15;
        }
        while ( v15 );
      }
      v19 = v14 - 1;
      if ( v15 )
        v19 = v14;
      *v19 = 0;
      if ( v15 )
      {
        ((void (__fastcall *)(struct IPersistFile *, WCHAR *, _QWORD))a6->lpVtbl[1].Release)(a6, pszPathOut, 0LL);
        lpVtbl = a5->lpVtbl;
        v37[0] = 0;
        if ( ((int (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _QWORD, int))lpVtbl->GetPath)(
               a5,
               v37,
               260LL,
               0LL,
               1) >= 0 )
        {
          if ( v37[0] )
          {
            v21 = a5->lpVtbl;
            v38[0] = 0;
            ((void (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64))v21->GetArguments)(a5, v38, 260LL);
            if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v37) >= 0 )
            {
              v10 = 1;
              if ( v38[0] )
              {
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
                v24 = v22 ? 260 - v22 : 0LL;
                if ( !v22 )
                  return 0;
                v25 = &pszPathOut[v24];
                v26 = 260 - v24;
                if ( v24 != 260 )
                {
                  v27 = 2147483646LL;
                  v28 = (char *)((char *)L" " - (char *)v25);
                  do
                  {
                    if ( !v27 )
                      break;
                    v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
                    if ( !v29 )
                      break;
                    *v25 = v29;
                    --v27;
                    ++v25;
                    --v26;
                  }
                  while ( v26 );
                }
                v30 = v25 - 1;
                if ( v26 )
                  v30 = v25;
                *v30 = 0;
                if ( !v26 || (int)StringCchCatW(pszPathOut, 260LL, (char *)v38) < 0 )
                  return 0;
              }
              v31 = StrDupW(pszPathOut);
              pszPathOut[0] = 0;
              *((_QWORD *)a2 + 1) = v31;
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
              *((_QWORD *)a2 + 2) = StrDupW(pszPathOut);
              ((void (__fastcall *)(struct IShellLinkW *, _DWORD *))a5->lpVtbl->GetShowCmd)(a5, v35);
              *((_DWORD *)a2 + 9) = v35[0] == 7;
              *((_DWORD *)a2 + 8) = 0;
              v32 = a5->lpVtbl;
              pszPathOut[0] = 0;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, char *))v32->GetIconLocation)(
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
                v33 = (char *)*((_QWORD *)a2 + 1);
                if ( !v33 )
                {
LABEL_50:
                  *((_WORD *)a2 + 20) = 0;
                  ((void (__fastcall *)(struct IShellLinkW *))a5->lpVtbl->GetHotkey)(a5);
                  return v10;
                }
                ConstructIconPath(pszPathOut, v33, *((LPCWSTR *)a2 + 2));
              }
              if ( pszPathOut[0] )
                *((_QWORD *)a2 + 3) = StrDupW(pszPathOut);
              goto LABEL_50;
            }
          }
        }
      }
    }
  }
  return v10;
}
