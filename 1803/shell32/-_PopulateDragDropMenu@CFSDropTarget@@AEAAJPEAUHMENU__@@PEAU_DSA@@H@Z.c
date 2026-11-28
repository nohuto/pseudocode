/*
 * XREFs of ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803ABEC0
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803A82E0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1803A9F54 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18003B2B8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800B7EF0 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHGetAssocKeysForIDList @ 0x1801BCCE8 (SHGetAssocKeysForIDList.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x180237B8C (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 */

HRESULT __fastcall CFSDropTarget::_PopulateDragDropMenu(IUnknown **this, HMENU a2, struct _DSA *a3, int a4)
{
  int v4; // r12d
  HMENU v5; // r15
  IUnknown **v6; // r14
  HRESULT result; // eax
  HRESULT v8; // esi
  unsigned int v9; // r13d
  DWORD *v10; // rdi
  struct _DSA *v11; // rbx
  __int64 v12; // rax
  DWORD v13; // r15d
  HKEY v14; // rcx
  DWORD v15; // r14d
  DWORD v16; // ebx
  __int64 v17; // rax
  int v18; // r12d
  int v19; // r15d
  int v20; // r14d
  _QWORD *ItemPtr; // rcx
  __int64 v22; // rax
  __int64 v23; // r14
  PVOID v24; // rax
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v26; // [rsp+64h] [rbp-9Ch]
  HKEY phkResult; // [rsp+68h] [rbp-98h] BYREF
  HDSA hdsa; // [rsp+70h] [rbp-90h] BYREF
  RESTRICTIONS pvData; // [rsp+78h] [rbp-88h] BYREF
  DWORD v30; // [rsp+7Ch] [rbp-84h]
  int v31; // [rsp+80h] [rbp-80h]
  HKEY hkey; // [rsp+88h] [rbp-78h] BYREF
  IUnknown **v33; // [rsp+90h] [rbp-70h]
  HMENU v34; // [rsp+98h] [rbp-68h]
  HDSA v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+A8h] [rbp-58h] BYREF
  LPITEMIDLIST ppidl; // [rsp+B0h] [rbp-50h] BYREF
  __int64 pitem; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h]
  __int64 v40[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v41; // [rsp+D8h] [rbp-28h]
  __int64 v42; // [rsp+E0h] [rbp-20h]
  HKEY hKey[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Name[64]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v31 = a4;
  v4 = a4;
  v35 = a3;
  v5 = a2;
  v34 = a2;
  v6 = this;
  v33 = this;
  if ( !a2 )
    return -2147024882;
  result = SHGetIDListFromObject(this[5], &ppidl);
  v8 = result;
  if ( result >= 0 )
  {
    v9 = SHGetAssocKeysForIDList(ppidl, hKey);
    v10 = (DWORD *)g_pfn_DSA_Create(16, 4);
    hdsa = 0LL;
    if ( v10 && CDSA_Base<unsigned long>::Create(&hdsa, 5) )
    {
      v36 = 0;
      v8 = 0;
      v11 = hdsa;
      if ( v9 )
      {
        v12 = 0LL;
        do
        {
          v13 = *v10;
          v14 = hKey[v12];
          v30 = *v10;
          if ( !RegOpenKeyExW(v14, L"shellex\\DragDropHandlers", 0, 0x20019u, &phkResult) )
          {
            v15 = 0;
            pcbData = *v10;
            *(GUID *)v40 = GUID_NULL;
            v26 = 0;
            if ( !RegEnumKeyW(phkResult, 0, Name, 0x40u) )
            {
              v16 = pcbData;
              do
              {
                if ( !RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hkey) )
                {
                  pcbData = 4;
                  if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                  {
                    if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                      || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                      && (unsigned int)GUIDFromStringW(Name, &pitem) )
                    {
                      v17 = pitem - v40[0];
                      if ( pitem == v40[0] )
                        v17 = v39 - v40[1];
                      v18 = *v10;
                      v19 = 0x7FFFFFFF;
                      if ( !v17 )
                        v19 = v16;
                      v20 = 0;
                      if ( v18 <= 0 )
                      {
LABEL_25:
                        DSA_InsertItem((HDSA)v10, v19, &pitem);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v10, v20);
                          v22 = pitem - *ItemPtr;
                          if ( !v22 )
                            v22 = v39 - ItemPtr[1];
                          if ( !v22 )
                            break;
                          if ( ++v20 >= v18 )
                            goto LABEL_25;
                        }
                      }
                      v15 = v26;
                    }
                  }
                  RegCloseKey(hkey);
                }
                v26 = ++v15;
              }
              while ( !RegEnumKeyW(phkResult, v15, Name, 0x40u) );
              v11 = hdsa;
              v13 = v30;
            }
            RegCloseKey(phkResult);
          }
          if ( (int)(*v10 - v13) > 0 )
          {
            v23 = *v10 - v13;
            do
            {
              DSA_InsertItem(v11, 0x7FFFFFFF, &v36);
              --v23;
            }
            while ( v23 );
          }
          v12 = (unsigned int)(v36 + 1);
          v36 = v12;
        }
        while ( (unsigned int)v12 < v9 );
        v6 = v33;
        v5 = v34;
        v4 = v31;
      }
      v40[0] = (__int64)v5;
      v40[1] = 0x100000000000LL;
      v42 = 0LL;
      v41 = 0x7FFF;
      v24 = g_pfn_DSA_GetItemPtr(v11, 0);
      HDXA_QueryContextMenu(
        v35,
        (struct IDataObject *)v6[8],
        v9,
        (__int64)hKey,
        0LL,
        (struct _ITEMIDLIST_ABSOLUTE *)ppidl,
        (__int64)v40,
        v4 != 0,
        (HDSA)v10,
        (__int64)v24,
        v6[1]);
    }
    DSA_Destroy((HDSA)v10);
    CDSA_Base<HWND__ *>::Destroy(&hdsa);
    SHRegCloseKeys(hKey, v9);
    CoTaskMemFree(ppidl);
    return v8;
  }
  return result;
}
