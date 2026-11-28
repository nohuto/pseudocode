/*
 * XREFs of ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x1801E0720
 * Callers:
 *     _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x1801DA5A8 (_lambda_4a52b3db69be5130a770936f7c7cae71_--operator().c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1801E0CA4 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x180060604 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D79F0 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F46D4 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x1801DA208 (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x1801DB1CC (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801DE108 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x1801DEEC0 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1801E01A8 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileFromHandler(DirectUI::Element **this, __int64 *a2, char a3)
{
  struct IAssocHandler *v5; // rbx
  int updated; // esi
  struct ISharedBitmap *v8; // rbx
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  WCHAR *v12; // rbx
  int v13; // eax
  DirectUI::Element *v14; // rbx
  void *v15; // rax
  __int64 v16; // rdx
  char v17; // r14
  CImmersiveOpenWithUI::ElementData *v18; // r15
  struct ISharedBitmap *v20; // [rsp+40h] [rbp-40h] BYREF
  LPWSTR pszPath; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h]
  __int64 v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h]
  __int64 v27; // [rsp+78h] [rbp-8h]
  CImmersiveOpenWithUI::ElementData *v28; // [rsp+B8h] [rbp+38h] BYREF
  struct DirectUI::Element *ppv; // [rsp+C8h] [rbp+48h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v5 = (struct IAssocHandler *)*a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  updated = ((__int64 (__fastcall *)(struct IAssocHandler *, unsigned __int16 **))v5->lpVtbl->GetUIName)(v5, &v22);
  if ( updated >= 0 )
    goto LABEL_14;
  v20 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  ppv = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(a2, (__int64 *)&v20) >= 0 )
  {
    v8 = v20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    if ( ((int (__fastcall *)(struct ISharedBitmap *, __int64 *))v8->lpVtbl->GetSize)(v8, &v25) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      if ( (int)AssocCreateElement(&CLSID_AssocFixedProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v28) >= 0
        && (*(int (__fastcall **)(CImmersiveOpenWithUI::ElementData *, __int64))(*(_QWORD *)v28 + 32LL))(v28, v25) >= 0
        && (int)Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v28, (__int64 *)&ppv) >= 0 )
      {
        v9 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        updated = (*(__int64 (__fastcall **)(struct DirectUI::Element *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
                    v9,
                    34013184LL,
                    0LL,
                    &v22);
        if ( updated >= 0 )
        {
          updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      (__int64 *)&v22,
                      &pszPath,
                      v10,
                      v11);
          if ( updated >= 0 )
          {
            v12 = pszPath;
            PathRemoveArgsW(pszPath);
            PathUnquoteSpacesW(v12);
            if ( !PathFileExistsW(v12) && GetLastError() == 2 )
              updated = -2147467259;
            CoTaskMemFree(v12);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( updated >= 0 )
  {
LABEL_14:
    ppv = 0LL;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v13 = CImmersiveOpenWithUI::_CreateTileForAssocHandler(
            (CImmersiveOpenWithUI *)this,
            (struct IAssocHandler *)*a2,
            v22,
            a3,
            &ppv,
            &v20,
            (enum AppCategories *)&v28);
    v14 = ppv;
    updated = v13;
    if ( v13 < 0 )
    {
LABEL_43:
      if ( v14 )
        DirectUI::Element::Destroy(v14, 0);
      goto LABEL_45;
    }
    v15 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = (char)v28;
    if ( v15 )
      v18 = (CImmersiveOpenWithUI::ElementData *)CImmersiveOpenWithUI::ElementData::ElementData(
                                                   (__int64)v15,
                                                   *a2,
                                                   (__int64)v20,
                                                   (int)v28);
    else
      v18 = 0LL;
    v28 = v18;
    if ( !v18 )
    {
      updated = -2147024882;
      goto LABEL_41;
    }
    updated = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (__int64)(this + 53),
                v16,
                &ppv,
                &v28);
    if ( updated >= 0 )
    {
      if ( (v17 & 1) != 0 )
      {
        updated = DirectUI::Element::Add(this[24], v14);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 98);
          if ( (*((_BYTE *)this + 540) & 1) == 0 )
            CImmersiveOpenWithUI::SetSelectedTile(this, v14);
          goto LABEL_45;
        }
        goto LABEL_40;
      }
      if ( (v17 & 2) != 0 )
      {
        updated = DirectUI::Element::Add(this[26], v14);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 99);
LABEL_45:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          goto LABEL_46;
        }
      }
      else if ( (v17 & 4) != 0 )
      {
        updated = DirectUI::Element::Add(this[28], v14);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 102);
          goto LABEL_45;
        }
      }
      else if ( (v17 & 0x20) != 0 )
      {
        updated = DirectUI::Element::Add(this[25], v14);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 100);
          goto LABEL_45;
        }
      }
      else if ( v17 < 0 || (v17 & 0x40) != 0 )
      {
        updated = DirectUI::Element::Add(this[27], v14);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 101);
          goto LABEL_45;
        }
      }
      else
      {
        updated = DirectUI::Element::Add(this[29], v14);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 103);
          goto LABEL_45;
        }
      }
    }
LABEL_40:
    v18 = v28;
LABEL_41:
    CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (__int64)(this + 53),
      (__int64)&ppv);
    if ( v18 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v18);
    goto LABEL_43;
  }
LABEL_46:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)updated;
}
