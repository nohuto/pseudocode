/*
 * XREFs of ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1801E01A8
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x1801E0720 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18003EF78 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180057340 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180060630 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800609D8 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180186E58 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D94D4 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x1801DDE00 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x1801DDF24 (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x1801DE3A8 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1801DEE28 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x1801E16A0 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileForAssocHandler(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        const unsigned __int16 *a3,
        char a4,
        struct DirectUI::Element **ppv,
        struct ISharedBitmap **a6,
        enum AppCategories *a7)
{
  struct ISharedBitmap **v7; // rax
  struct DirectUI::Element **v8; // r13
  int v13; // r15d
  CImmersiveOpenWithUI *v14; // rcx
  __int64 v15; // rbx
  char v16; // al
  int v17; // eax
  int v18; // eax
  int v19; // esi
  const WCHAR *v20; // r8
  struct IAssocHandlerVtbl *lpVtbl; // rax
  const WCHAR *v22; // rbx
  const WCHAR *FileNameW; // rdi
  const WCHAR *v24; // rax
  CImmersiveOpenWithUI *v25; // rcx
  CImmersiveOpenWithUI *v26; // rcx
  struct ISharedBitmap **v27; // rcx
  struct ISharedBitmap *v28; // rax
  __int64 v30; // [rsp+48h] [rbp-51h] BYREF
  struct ISharedBitmap *v31; // [rsp+50h] [rbp-49h] BYREF
  __int64 v32; // [rsp+58h] [rbp-41h] BYREF
  PCWSTR pszItem; // [rsp+60h] [rbp-39h] BYREF
  __int64 v34; // [rsp+68h] [rbp-31h]
  __int64 v35; // [rsp+70h] [rbp-29h]
  LPCWCH lpString2; // [rsp+78h] [rbp-21h] BYREF
  __int64 v37; // [rsp+80h] [rbp-19h]
  __int64 v38; // [rsp+88h] [rbp-11h]
  __int64 v39; // [rsp+90h] [rbp-9h] BYREF
  LPCWSTR pszPath; // [rsp+98h] [rbp-1h] BYREF
  __int64 v41; // [rsp+A0h] [rbp+7h]
  __int64 v42; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]
  struct DirectUI::Element *v44; // [rsp+E8h] [rbp+4Fh] BYREF

  v7 = a6;
  v8 = ppv;
  lpString2 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  *ppv = 0LL;
  *v7 = 0LL;
  v13 = -2147467259;
  *(_DWORD *)a7 = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v37 = -1LL;
  v38 = -1LL;
  CImmersiveOpenWithUI::TryGetProgIdFromHandler(v14, a2, (unsigned __int16 **)&lpString2);
  if ( (*((_BYTE *)this + 512) & 8) == 0
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(&lpString2)
    || CompareStringOrdinal(*((LPCWCH *)this + 43), -1, lpString2, -1, 1) != 2
    || AssocElementQueryExists(*((const unsigned __int16 **)this + 43), L"Url Protocol") )
  {
    v44 = 0LL;
    pszItem = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
           &v32) >= 0 )
    {
      ppv = 0LL;
      v15 = v32;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      v34 = -1LL;
      v35 = -1LL;
      if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v15 + 32LL))(v15, &pszItem) >= 0 )
      {
        if ( !pszItem || (v16 = 1, !*pszItem) )
          v16 = 0;
        if ( v16 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( SHCreateItemInKnownFolder(
                 &FOLDERID_AppsFolder,
                 0x4000u,
                 pszItem,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 (void **)&ppv) >= 0 )
          {
            v13 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element **, __int64, struct DirectUI::Element **))(**((_QWORD **)this + 34) + 48LL))(
                    *((_QWORD *)this + 34),
                    ppv,
                    6LL,
                    &v44);
            if ( v13 >= 0 )
            {
              v17 = CImmersiveOpenWithUI::SetEdpStringFromAppId(this, (CallerIdentity *)pszItem, a2, v44);
              if ( v17 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2350LL,
                  (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
                  (const char *)(unsigned int)v17);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    v31 = 0LL;
    if ( v13 >= 0 )
      goto LABEL_24;
    v30 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>((_QWORD *)this + 34, &v30) >= 0 )
    {
      v39 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      if ( (int)CImmersiveOpenWithUI::_GetIcon(this, a2, &v31) >= 0 )
        ((void (__fastcall *)(struct ISharedBitmap *, __int64 *))v31->lpVtbl->GetSharedBitmap)(v31, &v39);
      LODWORD(ppv) = CImmersiveColor::GetColor(4u);
      v13 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, __int64, struct DirectUI::Element ***, int, struct DirectUI::Element **))(*(_QWORD *)v30 + 48LL))(
              v30,
              a3,
              0LL,
              v39,
              &ppv,
              6,
              &v44);
      if ( v13 >= 0 )
      {
        v18 = CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, a2, v44);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2372LL,
            (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
            (const char *)(unsigned int)v18);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    if ( v13 >= 0 )
    {
LABEL_24:
      if ( a4 )
      {
        DirectUI::Element::SetID(v44, L"DefaultBrowserTile");
        v19 = 64;
      }
      else
      {
        v19 = (*((_DWORD *)this + 128) & 0x10) != 0 ? 32 : 8;
        if ( !((unsigned int (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->IsRecommended)(a2) )
          v19 = (*((_DWORD *)this + 128) & 0x10) != 0 ? 32 : 4;
        v20 = (const WCHAR *)*((_QWORD *)this + 61);
        if ( v20 )
        {
          if ( lpString2 )
          {
            if ( CompareStringOrdinal(lpString2, -1, v20, -1, 1) == 2 )
              v19 = 1;
          }
          else
          {
            pszPath = 0LL;
            v41 = 0LL;
            v42 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            lpVtbl = a2->lpVtbl;
            v41 = -1LL;
            v42 = -1LL;
            if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *))lpVtbl->GetName)(a2, &pszPath) >= 0 )
            {
              v22 = (const WCHAR *)*((_QWORD *)this + 61);
              FileNameW = PathFindFileNameW(pszPath);
              v24 = PathFindFileNameW(v22);
              if ( CompareStringOrdinal(v24, -1, FileNameW, -1, 1) == 2 )
                v19 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&pszPath);
          }
        }
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_b4f4f4f9_2d0d_4acb_a6ec_ff7296131313,
               &v30) >= 0 )
        {
          if ( *((_BYTE *)this + 534) )
          {
            if ( (int)CImmersiveOpenWithUI::GetFeaturedAppStringId(
                        (const unsigned __int16 *)lpString2,
                        *((const unsigned __int16 **)this + 43),
                        (int *)&ppv) >= 0 )
            {
              v19 |= 2u;
              *((_BYTE *)this + 532) = 1;
              if ( (*((_DWORD *)this + 135) & 0x800) == 0 )
                v13 = CImmersiveOpenWithUI::SetTileDescriptionText(v25, (unsigned int)ppv, v44, 0);
            }
          }
          if ( (v19 & 0xA) == 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30) )
          {
            DirectUI::Element::SetID(v44, L"New");
            v13 = CImmersiveOpenWithUI::SetTileDescriptionText(v26, 0xC89u, v44, 1);
          }
        }
        if ( (*((_DWORD *)this + 128) & 0x810) == 0x810
          && CompareStringOrdinal(*((LPCWCH *)this + 65), -1, pszItem, -1, 1) == 2 )
        {
          v19 = 128;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
      v27 = a6;
      *v8 = v44;
      v28 = v31;
      v31 = 0LL;
      *v27 = v28;
      *(_DWORD *)a7 = v19;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&pszItem);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpString2);
  return (unsigned int)v13;
}
