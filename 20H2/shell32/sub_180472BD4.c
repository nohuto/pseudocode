/*
 * XREFs of sub_180472BD4 @ 0x180472BD4
 * Callers:
 *     sub_18047906C @ 0x18047906C (sub_18047906C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A81E4 @ 0x1800A81E4 (sub_1800A81E4.c)
 *     sub_1800A823C @ 0x1800A823C (sub_1800A823C.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801DE76C @ 0x1801DE76C (sub_1801DE76C.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     sub_1804722C4 @ 0x1804722C4 (sub_1804722C4.c)
 *     sub_1804796D8 @ 0x1804796D8 (sub_1804796D8.c)
 *     sub_180479C9C @ 0x180479C9C (sub_180479C9C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180472BD4(__int64 a1, const ITEMIDLIST *a2, _QWORD *a3)
{
  int v6; // edx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  void *v10; // rcx
  void *v11; // rcx
  _WORD *v12; // rdi
  const ITEMIDLIST *v13; // rsi
  _WORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // r14
  ITEMIDLIST *v18; // rcx
  ITEMIDLIST *v19; // rcx
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v21; // rsi
  unsigned __int16 *v22; // r10
  unsigned __int64 v23; // r14
  void *v24; // rcx
  void *v25; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v28; // [rsp+40h] [rbp-C0h]
  struct _SHFILEOPSTRUCTW v29; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Src; // [rsp+80h] [rbp-80h]
  LPCITEMIDLIST pidl1; // [rsp+88h] [rbp-78h]
  IBindCtx *pbc; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-68h]
  _WORD *v34; // [rsp+A0h] [rbp-60h]
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszName[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+518h] [rbp+418h]

  memset(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
  {
    v6 = 2650;
LABEL_42:
    v7 = -2147467259;
    goto LABEL_43;
  }
  memset(pszName, 0, 0x20AuLL);
  v7 = sub_1804796D8(a1, pszPath, pszName);
  if ( v7 < 0 )
  {
    v6 = 2654;
LABEL_43:
    sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\pinnedlist.cpp", v7);
    return (unsigned int)v7;
  }
  *(_OWORD *)&v29.hwnd = 0LL;
  memset(&v29.fFlags, 0, 24);
  v29.wFunc = 2;
  v29.pFrom = pszPath;
  v29.pTo = pszName;
  v29.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v29) || v29.fAnyOperationsAborted )
  {
    v6 = 2661;
    goto LABEL_42;
  }
  v8 = sub_180479C9C(pszPath, pszName);
  if ( v8 < 0 )
    sub_1801E13B8((int)retaddr, 2664, (int)"shell\\shell32\\pinnedlist.cpp", v8);
  Src = 0LL;
  ppidl = 0LL;
  v28 = 1;
  v7 = sub_1802746C8(pszName, v9, 2, &ppidl, 0LL);
  if ( v28 )
  {
    v10 = Src;
    Src = ppidl;
    if ( v10 )
      CoTaskMemFree(v10);
  }
  if ( v7 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v28 = 1;
    v7 = SHGetKnownFolderIDList_0(&stru_1806106B0, 0x9000u, 0LL, &ppidl);
    if ( v28 )
    {
      v11 = pv;
      pv = ppidl;
      if ( v11 )
        CoTaskMemFree(v11);
    }
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v34 = 0LL;
      v13 = (const ITEMIDLIST *)sub_180055870((unsigned __int16 *)pv, (unsigned __int16 *)Src, 0);
      v14 = 0LL;
      if ( v13 )
      {
        pbc = 0LL;
        sub_18001DEC0((__int64 *)&pbc);
        if ( (int)sub_1804722C4(v16, v15, &pbc) >= 0 )
        {
          pidl1 = 0LL;
          ppidl = 0LL;
          v28 = 1;
          v17 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", pbc, &ppidl, 0, 0LL) >= 0;
          if ( v28 )
          {
            v18 = (ITEMIDLIST *)pidl1;
            pidl1 = ppidl;
            if ( v18 )
              CoTaskMemFree(v18);
          }
          v14 = 0LL;
          if ( v17 )
          {
            v12 = ILCombine(pidl1, v13);
            v34 = v12;
            v14 = v12;
          }
          v19 = (ITEMIDLIST *)pidl1;
          pidl1 = 0LL;
          if ( v19 )
            CoTaskMemFree(v19);
        }
        sub_18001DEC0((__int64 *)&pbc);
      }
      if ( !v14 )
      {
        v12 = Src;
        Src = 0LL;
        v14 = v12;
      }
      ID = ILFindLastID(a2);
      v21 = sub_1800A823C(&ID->mkid.cb);
      v23 = (unsigned __int64)v22 + *v22;
      if ( v21 )
      {
        while ( 1 )
        {
          v34 = 0LL;
          v12 = sub_1801DE76C(v12, v21);
          if ( !v12 )
            break;
          v21 = sub_1800A81E4(v21, v23);
          if ( !v21 )
          {
            v14 = v12;
            goto LABEL_35;
          }
        }
        v7 = -2147024882;
        sub_18006CA9C((int)retaddr, 2700, (int)"shell\\shell32\\pinnedlist.cpp", -2147024882);
      }
      else
      {
LABEL_35:
        *a3 = v14;
        v7 = 0;
      }
    }
    else
    {
      sub_18006CA9C((int)retaddr, 2670, (int)"shell\\shell32\\pinnedlist.cpp", v7);
    }
    v24 = pv;
    pv = 0LL;
    if ( v24 )
      CoTaskMemFree(v24);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 2667, (int)"shell\\shell32\\pinnedlist.cpp", v7);
  }
  v25 = Src;
  Src = 0LL;
  if ( v25 )
    CoTaskMemFree(v25);
  return (unsigned int)v7;
}
