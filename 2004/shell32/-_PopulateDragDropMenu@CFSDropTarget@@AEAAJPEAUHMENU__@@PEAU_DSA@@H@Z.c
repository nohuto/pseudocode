/*
 * XREFs of ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18000677C
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180006ED0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180434EF4 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     SHGetAssocKeysForIDList @ 0x18001A648 (SHGetAssocKeysForIDList.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x18001FE0C (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x180047094 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180047310 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F8D8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSDropTarget::_PopulateDragDropMenu(IUnknown **this, HMENU a2, struct _DSA *a3, int a4)
{
  IUnknown **v4; // r14
  HRESULT v5; // esi
  unsigned int v6; // r12d
  DWORD *v7; // rdi
  __int64 v8; // rax
  DWORD v9; // ebx
  DWORD v10; // r13d
  DWORD v11; // r12d
  __int64 v12; // rax
  int v13; // r14d
  signed int v14; // r15d
  int v15; // ebx
  _QWORD *ItemPtr; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  PVOID v19; // rax
  __int64 v21; // rbx
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-98h] BYREF
  HDSA hdsa; // [rsp+70h] [rbp-90h] BYREF
  RESTRICTIONS pvData; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v26; // [rsp+7Ch] [rbp-84h]
  DWORD v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+84h] [rbp-7Ch]
  HKEY hkey; // [rsp+88h] [rbp-78h] BYREF
  IUnknown **v30; // [rsp+90h] [rbp-70h]
  HMENU v31; // [rsp+98h] [rbp-68h]
  HDSA v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A8h] [rbp-58h] BYREF
  LPITEMIDLIST ppidl; // [rsp+B0h] [rbp-50h] BYREF
  __int64 pitem; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  __int64 v37[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  HKEY hKey[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Name[64]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v28 = a4;
  v32 = a3;
  v31 = a2;
  v4 = this;
  v30 = this;
  v5 = -2147024882;
  if ( a2 )
  {
    v5 = SHGetIDListFromObject(this[5], &ppidl);
    if ( v5 >= 0 )
    {
      v6 = SHGetAssocKeysForIDList(ppidl, hKey);
      v26 = v6;
      v7 = (DWORD *)g_pfn_DSA_Create(16, 4);
      hdsa = 0LL;
      if ( v7 && (unsigned int)CDSA_Base<unsigned long>::Create(&hdsa, 5LL) )
      {
        v5 = 0;
        v33 = 0;
        if ( v6 )
        {
          v8 = 0LL;
          do
          {
            v9 = *v7;
            v27 = *v7;
            if ( !RegOpenKeyExW(hKey[v8], L"shellex\\DragDropHandlers", 0, 0x20019u, &phkResult) )
            {
              pcbData = *v7;
              *(GUID *)v37 = GUID_NULL;
              v10 = 0;
              if ( !RegEnumKeyW(phkResult, 0, Name, 0x40u) )
              {
                v11 = pcbData;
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
                        v12 = pitem - v37[0];
                        if ( pitem == v37[0] )
                          v12 = v36 - v37[1];
                        v13 = 0x7FFFFFFF;
                        if ( !v12 )
                          v13 = v11;
                        v14 = *v7;
                        v15 = 0;
                        if ( (int)*v7 <= 0 )
                        {
LABEL_24:
                          DSA_InsertItem((HDSA)v7, v13, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v7, v15);
                            v17 = pitem - *ItemPtr;
                            if ( pitem == *ItemPtr )
                              v17 = v36 - ItemPtr[1];
                            if ( !v17 )
                              break;
                            if ( ++v15 >= v14 )
                              goto LABEL_24;
                          }
                        }
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  ++v10;
                }
                while ( !RegEnumKeyW(phkResult, v10, Name, 0x40u) );
                v6 = v26;
                v9 = v27;
              }
              RegCloseKey(phkResult);
            }
            if ( (int)(*v7 - v9) > 0 )
            {
              v21 = *v7 - v9;
              do
              {
                DSA_InsertItem(hdsa, 0x7FFFFFFF, &v33);
                --v21;
              }
              while ( v21 );
            }
            v8 = (unsigned int)(v33 + 1);
            v33 = v8;
          }
          while ( (unsigned int)v8 < v6 );
          v4 = v30;
        }
        v37[0] = (__int64)v31;
        v37[1] = 0x100000000000LL;
        v38 = 0x7FFF;
        v39 = 0LL;
        v18 = (__int64)v4[1];
        v19 = g_pfn_DSA_GetItemPtr(hdsa, 0);
        HDXA_QueryContextMenu(v32, 0LL, (__int64)ppidl, (__int64)v37, v28 != 0, (HDSA)v7, (__int64)v19, v18);
      }
      DSA_Destroy((HDSA)v7);
      CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
      SHRegCloseKeys(hKey, v6);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v5;
}
