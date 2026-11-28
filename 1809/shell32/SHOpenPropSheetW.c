/*
 * XREFs of SHOpenPropSheetW @ 0x1802810A0
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180280A44 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18033D210 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A66E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3B90 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800BDF44 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801B925C (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801B9348 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     SHGetAssocKeysForIDList @ 0x180203E64 (SHGetAssocKeysForIDList.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x180280918 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x180280D60 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180280DA8 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180280EB8 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     DestroyPropsheetPageArray @ 0x18052E174 (DestroyPropsheetPageArray.c)
 *     PropertySheetW @ 0x18052E71C (PropertySheetW.c)
 */

BOOL __stdcall SHOpenPropSheetW(
        LPCWSTR pszCaption,
        HKEY ahkeys[],
        UINT ckeys,
        const CLSID *pclsidDefault,
        IDataObject *pdtobj,
        IShellBrowser *psb,
        LPCWSTR pStartPage)
{
  struct IDataObject *v7; // r12
  unsigned int v8; // r14d
  LPCWSTR v9; // r13
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  BOOL v14; // ebx
  struct _DSA *v15; // rax
  DWORD *v16; // rsi
  __int64 v17; // rcx
  unsigned int v18; // edi
  HKEY *__attribute__((__org_arrdim(0,0))) v19; // r13
  HKEY v20; // rcx
  int v21; // edx
  DWORD v22; // r12d
  DWORD v23; // r14d
  __int64 v24; // rax
  int v25; // r13d
  int v26; // r12d
  int v27; // edi
  _QWORD *ItemPtr; // rax
  __int64 v29; // rcx
  HKEY v30; // rdx
  int appended; // eax
  UINT nStartPage; // ecx
  BOOL v33; // edi
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v36; // [rsp+34h] [rbp-CCh]
  UINT v37; // [rsp+38h] [rbp-C8h]
  unsigned int v38; // [rsp+3Ch] [rbp-C4h]
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  RESTRICTIONS pvData; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY *__attribute__((__org_arrdim(0,0))) v42; // [rsp+58h] [rbp-A8h]
  struct IDataObject *v43; // [rsp+60h] [rbp-A0h]
  LPCWSTR v44; // [rsp+68h] [rbp-98h]
  HWND hWnd; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  PROPSHEETHEADERW_V2 v47; // [rsp+80h] [rbp-80h] BYREF
  __int64 pitem; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-18h]
  struct tagPOINT v50; // [rsp+F0h] [rbp-10h] BYREF
  GUID v51; // [rsp+F8h] [rbp-8h] BYREF
  HKEY v52[64]; // [rsp+110h] [rbp+10h] BYREF
  char v53; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Name[64]; // [rsp+410h] [rbp+310h] BYREF
  unsigned __int16 v55[40]; // [rsp+490h] [rbp+390h] BYREF
  unsigned __int16 v56[128]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v7 = pdtobj;
  v8 = ckeys;
  v9 = pStartPage;
  v37 = ckeys;
  v43 = pdtobj;
  v44 = pStartPage;
  Stub_GetPosition(pdtobj, 0LL, &v50);
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v56);
    pszCaption = v56;
  }
  memset_0(v52, 0, sizeof(v52));
  v13 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( !ahkeys && pv )
  {
    v8 = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, v52);
    v37 = v8;
    v13 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    ahkeys = v52;
  }
  v14 = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v13, 1, v50, &hWnd) )
  {
    v14 = 0;
    memset_0(&v47, 0, sizeof(v47));
    v47.hwndParent = hWnd;
    v47.hInstance = g_hinst;
    v47.ppsp = (LPCPROPSHEETPAGEW)&v53;
    v47.dwSize = 96;
    v47.dwFlags = 33554433;
    v47.pszCaption = pszCaption;
    if ( pStartPage )
    {
      v47.dwFlags = 33554497;
      v47.pStartPage = pStartPage;
    }
    v15 = g_pfn_DSA_Create(16, 4);
    v16 = (DWORD *)v15;
    if ( v15 )
    {
      if ( pclsidDefault )
      {
        v17 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&pclsidDefault->Data1;
        if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&pclsidDefault->Data1 )
          v17 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)pclsidDefault->Data4;
        if ( v17 )
          DCA_InsertItem(v15, 0x7FFFFFFF, pclsidDefault);
      }
      v38 = 0;
      v18 = 0;
      if ( !v8 )
        goto LABEL_50;
      v19 = ahkeys;
      v42 = ahkeys;
      do
      {
        v20 = *v19;
        if ( *v19 )
        {
          v21 = 0;
          if ( v18 )
          {
            while ( ahkeys[v21] != v20 )
            {
              if ( ++v21 >= v18 )
                goto LABEL_21;
            }
          }
          else
          {
LABEL_21:
            if ( !RegOpenKeyExW(v20, L"shellex\\PropertySheetHandlers", 0, 0x20019u, &hKey) )
            {
              pcbData = *v16;
              v51 = GUID_NULL;
              if ( SHRegGetStringEx(hKey, 0LL, 0LL, 2u, v55, 0x27u) >= 0 )
                GUIDFromStringW(v55, &v51);
              v36 = 0;
              v22 = 0;
              if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
              {
                v23 = pcbData;
                do
                {
                  if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
                  {
                    pcbData = 4;
                    if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                    {
                      if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                        || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                        && (unsigned int)GUIDFromStringW(Name, &pitem) )
                      {
                        v24 = pitem - *(_QWORD *)&v51.Data1;
                        if ( pitem == *(_QWORD *)&v51.Data1 )
                          v24 = v49 - *(_QWORD *)v51.Data4;
                        v25 = *v16;
                        v26 = 0x7FFFFFFF;
                        v27 = 0;
                        if ( !v24 )
                          v26 = v23;
                        if ( v25 <= 0 )
                        {
LABEL_41:
                          DSA_InsertItem((HDSA)v16, v26, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v16, v27);
                            v29 = pitem - *ItemPtr;
                            if ( pitem == *ItemPtr )
                              v29 = v49 - ItemPtr[1];
                            if ( !v29 )
                              break;
                            if ( ++v27 >= v25 )
                              goto LABEL_41;
                          }
                        }
                        v22 = v36;
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  v36 = ++v22;
                }
                while ( !RegEnumKeyW(hKey, v22, Name, 0x40u) );
                v8 = v37;
                v18 = v38;
                v19 = v42;
              }
              RegCloseKey(hKey);
            }
          }
        }
        ++v18;
        ++v19;
        v38 = v18;
        v42 = v19;
      }
      while ( v18 < v8 );
      v7 = v43;
      v9 = v44;
      if ( v8 )
        v30 = ahkeys[v8 - 1];
      else
LABEL_50:
        v30 = 0LL;
      appended = DCA_AppendClassSheetInfo((struct _DCA *)v16, v30, &v47, v7);
      if ( !v9 )
      {
        nStartPage = v47.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v47.nStartPage = nStartPage;
      }
      DSA_Destroy((HDSA)v16);
    }
    if ( v47.nPages )
    {
      v33 = 0;
      if ( !v47.hIcon )
        v33 = _SetPropertySheetIcon(v7, (const WCHAR *)pv, &v47) != 0;
      if ( PropertySheetW(&v47) >= 0 )
        v14 = 1;
      if ( v33 && (v47.dwFlags & 2) != 0 )
        DestroyIcon(v47.hIcon);
    }
    else
    {
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
      DestroyPropsheetPageArray(&v47);
    }
    DestroyWindow(hWnd);
  }
  if ( ahkeys == v52 )
    SHRegCloseKeys(v52, v8);
  CoTaskMemFree(pv);
  return v14;
}
