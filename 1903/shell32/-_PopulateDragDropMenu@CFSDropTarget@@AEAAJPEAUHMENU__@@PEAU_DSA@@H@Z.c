/*
 * XREFs of ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180027920
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180025470 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180412EC0 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x180027D28 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     SHGetAssocKeysForIDList @ 0x180027D70 (SHGetAssocKeysForIDList.c)
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18003DED0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18003E1AC (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18004FF1C (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_PopulateDragDropMenu(IUnknown **this, HMENU a2, struct _DSA *a3, int a4)
{
  IUnknown **v4; // rdi
  HRESULT v5; // esi
  unsigned int v6; // r12d
  DWORD *v7; // rbx
  __int64 v8; // rax
  DWORD v9; // edi
  HKEY v10; // rcx
  DWORD v11; // r13d
  DWORD v12; // r12d
  __int64 v13; // rax
  int v14; // r15d
  int v15; // r14d
  int v16; // edi
  _QWORD *ItemPtr; // rax
  __int64 v18; // rcx
  PVOID v19; // rax
  __int64 v21; // rdi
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
  v4 = this;
  v32 = a3;
  v5 = -2147024882;
  v31 = a2;
  v30 = this;
  if ( a2 )
  {
    v5 = SHGetIDListFromObject(this[5], &ppidl);
    if ( v5 >= 0 )
    {
      v26 = SHGetAssocKeysForIDList(ppidl, hKey);
      v6 = v26;
      hdsa = 0LL;
      v7 = (DWORD *)g_pfn_DSA_Create(16, 4);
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
            v10 = hKey[v8];
            v27 = *v7;
            if ( !RegOpenKeyExW(v10, L"shellex\\DragDropHandlers", 0, 0x20019u, &phkResult) )
            {
              v11 = 0;
              pcbData = *v7;
              *(GUID *)v37 = GUID_NULL;
              if ( !RegEnumKeyW(phkResult, 0, Name, 0x40u) )
              {
                v12 = pcbData;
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
                        v13 = pitem - v37[0];
                        if ( pitem == v37[0] )
                          v13 = v36 - v37[1];
                        v14 = *v7;
                        v15 = 0x7FFFFFFF;
                        if ( !v13 )
                          v15 = v12;
                        v16 = 0;
                        if ( v14 <= 0 )
                        {
LABEL_24:
                          DSA_InsertItem((HDSA)v7, v15, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v7, v16);
                            v18 = pitem - *ItemPtr;
                            if ( pitem == *ItemPtr )
                              v18 = v36 - ItemPtr[1];
                            if ( !v18 )
                              break;
                            if ( ++v16 >= v14 )
                              goto LABEL_24;
                          }
                        }
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  ++v11;
                }
                while ( !RegEnumKeyW(phkResult, v11, Name, 0x40u) );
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
        v37[1] = 0x100000000000LL;
        v39 = 0LL;
        v37[0] = (__int64)v31;
        v38 = 0x7FFF;
        v19 = g_pfn_DSA_GetItemPtr(hdsa, 0);
        HDXA_QueryContextMenu(v32, 0LL, (__int64)ppidl, (__int64)v37, v28 != 0, (HDSA)v7, (__int64)v19, (__int64)v4[1]);
      }
      DSA_Destroy((HDSA)v7);
      CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
      SHRegCloseKeys(hKey, v6);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v5;
}
