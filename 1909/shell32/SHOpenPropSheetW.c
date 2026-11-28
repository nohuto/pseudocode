/*
 * XREFs of SHOpenPropSheetW @ 0x1802879C0
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x1802873AC (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180342988 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x1800048B8 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     SHGetAssocKeysForIDList @ 0x180004900 (SHGetAssocKeysForIDList.c)
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18003D964 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180046F7C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180071614 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801BAF2C (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801BB018 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x180287280 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802876C0 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1802877D0 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     DestroyPropsheetPageArray @ 0x18052FB50 (DestroyPropsheetPageArray.c)
 *     PropertySheetW @ 0x180530244 (PropertySheetW.c)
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
  struct IDataObject *v7; // r15
  HKEY *v9; // r14
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rax
  BOOL v13; // esi
  struct _DSA *v14; // rax
  DWORD *v15; // rdi
  __int64 v16; // rcx
  UINT v17; // r15d
  HKEY *v18; // r12
  HKEY v19; // rcx
  __int64 v20; // rdx
  DWORD v21; // ebx
  DWORD v22; // esi
  __int64 v23; // rax
  int v24; // r12d
  int v25; // r14d
  int v26; // ebx
  _QWORD *ItemPtr; // rax
  __int64 v28; // rcx
  HKEY v29; // rdx
  int appended; // eax
  UINT nStartPage; // ecx
  BOOL v32; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v35; // [rsp+34h] [rbp-CCh]
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v38; // [rsp+44h] [rbp-BCh]
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY *__attribute__((__org_arrdim(0,0))) v40; // [rsp+50h] [rbp-B0h]
  HKEY *v41; // [rsp+58h] [rbp-A8h]
  HWND hWnd; // [rsp+60h] [rbp-A0h] BYREF
  struct IDataObject *v43; // [rsp+68h] [rbp-98h]
  LPCWSTR v44; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  PROPSHEETHEADERW_V2 v46; // [rsp+80h] [rbp-80h] BYREF
  __int64 pitem; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-18h]
  struct tagPOINT v49; // [rsp+F0h] [rbp-10h] BYREF
  GUID v50; // [rsp+F8h] [rbp-8h] BYREF
  HKEY v51[64]; // [rsp+110h] [rbp+10h] BYREF
  char v52; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Name[64]; // [rsp+410h] [rbp+310h] BYREF
  unsigned __int16 v54[40]; // [rsp+490h] [rbp+390h] BYREF
  unsigned __int16 v55[128]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v7 = pdtobj;
  v9 = ahkeys;
  v40 = ahkeys;
  v43 = pdtobj;
  v44 = pStartPage;
  Stub_GetPosition(pdtobj, 0LL, &v49);
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v55);
    pszCaption = v55;
  }
  memset_0(v51, 0, sizeof(v51));
  v12 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( !v9 && pv )
  {
    v9 = v51;
    ckeys = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, v51);
    v12 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    v40 = v51;
  }
  v13 = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v12, 1, v49, &hWnd) )
  {
    v13 = 0;
    v38 = 0;
    memset_0(&v46, 0, sizeof(v46));
    v46.hwndParent = hWnd;
    v46.hInstance = g_hinst;
    v46.ppsp = (LPCPROPSHEETPAGEW)&v52;
    v46.dwSize = 96;
    v46.dwFlags = 33554433;
    v46.pszCaption = pszCaption;
    if ( pStartPage )
    {
      v46.dwFlags = 33554497;
      v46.pStartPage = pStartPage;
    }
    v14 = g_pfn_DSA_Create(16, 4);
    v15 = (DWORD *)v14;
    if ( v14 )
    {
      if ( pclsidDefault )
      {
        v16 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&pclsidDefault->Data1;
        if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&pclsidDefault->Data1 )
          v16 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)pclsidDefault->Data4;
        if ( v16 )
          DCA_InsertItem(v14, 0x7FFFFFFF, pclsidDefault);
      }
      v17 = 0;
      if ( ckeys )
      {
        v18 = v9;
        v41 = v9;
        do
        {
          v19 = *v18;
          if ( *v18 )
          {
            v20 = 0LL;
            if ( v17 )
            {
              while ( v9[v20] != v19 )
              {
                v20 = (unsigned int)(v20 + 1);
                if ( (unsigned int)v20 >= v17 )
                  goto LABEL_21;
              }
            }
            else
            {
LABEL_21:
              if ( !RegOpenKeyExW(v19, L"shellex\\PropertySheetHandlers", 0, 0x20019u, &hKey) )
              {
                pcbData = *v15;
                v50 = GUID_NULL;
                if ( SHRegGetStringEx(hKey, 0LL, 0LL, 2u, v54, 0x27u) >= 0 )
                  GUIDFromStringW(v54, &v50);
                v21 = 0;
                v35 = 0;
                if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
                {
                  v22 = pcbData;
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
                          v23 = pitem - *(_QWORD *)&v50.Data1;
                          if ( pitem == *(_QWORD *)&v50.Data1 )
                            v23 = v48 - *(_QWORD *)v50.Data4;
                          v24 = *v15;
                          v25 = 0x7FFFFFFF;
                          if ( !v23 )
                            v25 = v22;
                          v26 = 0;
                          if ( v24 <= 0 )
                          {
LABEL_41:
                            DSA_InsertItem((HDSA)v15, v25, &pitem);
                          }
                          else
                          {
                            while ( 1 )
                            {
                              ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v15, v26);
                              v28 = pitem - *ItemPtr;
                              if ( pitem == *ItemPtr )
                                v28 = v48 - ItemPtr[1];
                              if ( !v28 )
                                break;
                              if ( ++v26 >= v24 )
                                goto LABEL_41;
                            }
                          }
                          v21 = v35;
                        }
                      }
                      RegCloseKey(hkey);
                    }
                    v35 = ++v21;
                  }
                  while ( !RegEnumKeyW(hKey, v21, Name, 0x40u) );
                  v9 = v40;
                  v18 = v41;
                }
                RegCloseKey(hKey);
              }
            }
          }
          ++v18;
          ++v17;
          v41 = v18;
        }
        while ( v17 < ckeys );
        v13 = v38;
        v29 = v9[ckeys - 1];
      }
      else
      {
        v29 = 0LL;
      }
      v7 = v43;
      appended = DCA_AppendClassSheetInfo((struct _DCA *)v15, v29, &v46, v43);
      if ( !v44 )
      {
        nStartPage = v46.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v46.nStartPage = nStartPage;
      }
      DSA_Destroy((HDSA)v15);
    }
    if ( v46.nPages )
    {
      v32 = 0;
      if ( !v46.hIcon )
        v32 = _SetPropertySheetIcon(v7, (const WCHAR *)pv, &v46) != 0;
      if ( PropertySheetW(&v46) >= 0 )
        v13 = 1;
      if ( v32 && (v46.dwFlags & 2) != 0 )
        DestroyIcon(v46.hIcon);
    }
    else
    {
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
      DestroyPropsheetPageArray(&v46);
    }
    DestroyWindow(hWnd);
  }
  if ( v9 == v51 )
    SHRegCloseKeys(v51, ckeys);
  CoTaskMemFree(pv);
  return v13;
}
