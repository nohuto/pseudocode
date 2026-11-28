/*
 * XREFs of ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180249080
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180009160 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x180244B64 (_lambda_4a52b3db69be5130a770936f7c7cae71_--operator().c)
 * Callees:
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000909C (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x18000937C (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x180009468 (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x18001879C (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18011AA98 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x180243F38 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x180245398 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802480B0 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180248AB8 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileFromHandler(DirectUI::Element **this, __int64 *a2, char a3)
{
  struct IAssocHandler *v5; // rbx
  int updated; // esi
  struct ISharedBitmap *v8; // rbx
  struct DirectUI::Element *v9; // rbx
  WCHAR *v10; // rbx
  int v11; // eax
  DirectUI::Element *v12; // rbx
  void *v13; // rax
  __int64 v14; // rdx
  char v15; // r14
  CImmersiveOpenWithUI::ElementData *v16; // r15
  struct ISharedBitmap *v18; // [rsp+40h] [rbp-40h] BYREF
  LPWSTR pszPath; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int64 v23; // [rsp+68h] [rbp-18h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h]
  __int64 v25; // [rsp+78h] [rbp-8h]
  CImmersiveOpenWithUI::ElementData *v26; // [rsp+B8h] [rbp+38h] BYREF
  struct DirectUI::Element *ppv; // [rsp+C8h] [rbp+48h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = (struct IAssocHandler *)*a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  updated = ((__int64 (__fastcall *)(struct IAssocHandler *, unsigned __int16 **))v5->lpVtbl->GetUIName)(v5, &v20);
  if ( updated >= 0 )
    goto LABEL_14;
  v18 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  ppv = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(a2, (__int64 *)&v18) >= 0 )
  {
    v8 = v18;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    if ( ((int (__fastcall *)(struct ISharedBitmap *, __int64 *))v8->lpVtbl->GetSize)(v8, &v23) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      if ( (int)AssocCreateElement(&CLSID_AssocFixedProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v26) >= 0
        && (*(int (__fastcall **)(CImmersiveOpenWithUI::ElementData *, __int64))(*(_QWORD *)v26 + 32LL))(v26, v23) >= 0
        && (int)Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v26, (__int64)&ppv) >= 0 )
      {
        v9 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        updated = (*(__int64 (__fastcall **)(struct DirectUI::Element *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
                    v9,
                    34013184LL,
                    0LL,
                    &v20);
        if ( updated >= 0 )
        {
          updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      &v20,
                      &pszPath);
          if ( updated >= 0 )
          {
            v10 = pszPath;
            PathRemoveArgsW(pszPath);
            PathUnquoteSpacesW(v10);
            if ( !PathFileExistsW(v10) && GetLastError() == 2 )
              updated = -2147467259;
            CoTaskMemFree(v10);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  if ( updated >= 0 )
  {
LABEL_14:
    ppv = 0LL;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    v11 = CImmersiveOpenWithUI::_CreateTileForAssocHandler(
            (CImmersiveOpenWithUI *)this,
            (struct IAssocHandler *)*a2,
            v20,
            a3,
            &ppv,
            &v18,
            (enum AppCategories *)&v26);
    v12 = ppv;
    updated = v11;
    if ( v11 < 0 )
    {
LABEL_43:
      if ( v12 )
        DirectUI::Element::Destroy(v12, 0);
      goto LABEL_45;
    }
    v13 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = (char)v26;
    if ( v13 )
      v16 = (CImmersiveOpenWithUI::ElementData *)CImmersiveOpenWithUI::ElementData::ElementData(
                                                   (__int64)v13,
                                                   *a2,
                                                   (__int64)v18,
                                                   (int)v26);
    else
      v16 = 0LL;
    v26 = v16;
    if ( !v16 )
    {
      updated = -2147024882;
      goto LABEL_41;
    }
    updated = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (__int64)(this + 53),
                v14,
                &ppv,
                &v26);
    if ( updated >= 0 )
    {
      if ( (v15 & 1) != 0 )
      {
        updated = DirectUI::Element::Add(this[24], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 98);
          if ( (*((_BYTE *)this + 548) & 1) == 0 )
            CImmersiveOpenWithUI::SetSelectedTile(this, v12);
          goto LABEL_45;
        }
        goto LABEL_40;
      }
      if ( (v15 & 2) != 0 )
      {
        updated = DirectUI::Element::Add(this[26], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 99);
LABEL_45:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
          goto LABEL_46;
        }
      }
      else if ( (v15 & 4) != 0 )
      {
        updated = DirectUI::Element::Add(this[28], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 102);
          goto LABEL_45;
        }
      }
      else if ( (v15 & 0x20) != 0 )
      {
        updated = DirectUI::Element::Add(this[25], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 100);
          goto LABEL_45;
        }
      }
      else if ( v15 < 0 || (v15 & 0x40) != 0 )
      {
        updated = DirectUI::Element::Add(this[27], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 101);
          goto LABEL_45;
        }
      }
      else
      {
        updated = DirectUI::Element::Add(this[29], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 103);
          goto LABEL_45;
        }
      }
    }
LABEL_40:
    v16 = v26;
LABEL_41:
    CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (__int64)(this + 53),
      &ppv);
    if ( v16 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v16);
    goto LABEL_43;
  }
LABEL_46:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)updated;
}
