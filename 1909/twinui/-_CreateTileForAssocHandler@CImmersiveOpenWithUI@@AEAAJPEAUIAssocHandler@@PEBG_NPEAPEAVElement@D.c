/*
 * XREFs of ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1802707C0
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180270D88 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18000DB08 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800C11E8 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801F8D58 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x180269380 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18026A6C4 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18026B178 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18026E190 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18026E2C4 (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x18026E7EC (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x18026F3B8 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180271E0C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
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
  int v16; // eax
  int v17; // eax
  int v18; // esi
  const WCHAR *v19; // r8
  struct IAssocHandlerVtbl *lpVtbl; // rax
  const WCHAR *v21; // rbx
  const WCHAR *FileNameW; // rdi
  const WCHAR *v23; // rax
  struct ISharedBitmap **v24; // rcx
  struct ISharedBitmap *v25; // rax
  __int64 v27; // [rsp+48h] [rbp-51h] BYREF
  struct ISharedBitmap *v28; // [rsp+50h] [rbp-49h] BYREF
  __int64 v29; // [rsp+58h] [rbp-41h] BYREF
  PCWSTR pszItem; // [rsp+60h] [rbp-39h] BYREF
  __int64 v31; // [rsp+68h] [rbp-31h]
  __int64 v32; // [rsp+70h] [rbp-29h]
  LPCWCH lpString2; // [rsp+78h] [rbp-21h] BYREF
  __int64 v34; // [rsp+80h] [rbp-19h]
  __int64 v35; // [rsp+88h] [rbp-11h]
  __int64 v36; // [rsp+90h] [rbp-9h] BYREF
  LPCWSTR pszPath; // [rsp+98h] [rbp-1h] BYREF
  __int64 v38; // [rsp+A0h] [rbp+7h]
  __int64 v39; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]
  struct DirectUI::Element *v41; // [rsp+E8h] [rbp+4Fh] BYREF

  v7 = a6;
  v8 = ppv;
  lpString2 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  *ppv = 0LL;
  *v7 = 0LL;
  v13 = -2147467259;
  *(_DWORD *)a7 = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v34 = -1LL;
  v35 = -1LL;
  CImmersiveOpenWithUI::TryGetProgIdFromHandler(v14, a2, (unsigned __int16 **)&lpString2);
  if ( (*((_BYTE *)this + 512) & 8) == 0
    || !lpString2
    || !*lpString2
    || CompareStringOrdinal(*((LPCWCH *)this + 43), -1, lpString2, -1, 1) != 2
    || AssocElementQueryExists(*((const unsigned __int16 **)this + 43), L"Url Protocol") )
  {
    v41 = 0LL;
    pszItem = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
           &v29) >= 0 )
    {
      ppv = 0LL;
      v15 = v29;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      v31 = -1LL;
      v32 = -1LL;
      if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v15 + 32LL))(v15, &pszItem) >= 0 )
      {
        if ( pszItem )
        {
          if ( *pszItem )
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
                      &v41);
              if ( v13 >= 0 )
              {
                v16 = CImmersiveOpenWithUI::SetEdpStringFromAppId(this, (CallerIdentity *)pszItem, a2, v41);
                if ( v16 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x962,
                    (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
                    (const char *)(unsigned int)v16);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    v28 = 0LL;
    if ( v13 >= 0 )
      goto LABEL_23;
    v27 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>((_QWORD *)this + 34, &v27) >= 0 )
    {
      v36 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      if ( (int)CImmersiveOpenWithUI::_GetIcon(this, a2, &v28) >= 0 )
        ((void (__fastcall *)(struct ISharedBitmap *, __int64 *))v28->lpVtbl->GetSharedBitmap)(v28, &v36);
      LODWORD(ppv) = CImmersiveColor::GetColor(4u);
      v13 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, __int64, struct DirectUI::Element ***, int, struct DirectUI::Element **))(*(_QWORD *)v27 + 48LL))(
              v27,
              a3,
              0LL,
              v36,
              &ppv,
              6,
              &v41);
      if ( v13 >= 0 )
      {
        v17 = CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, a2, v41);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x978,
            (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
            (const char *)(unsigned int)v17);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    if ( v13 >= 0 )
    {
LABEL_23:
      if ( a4 )
      {
        DirectUI::Element::SetID(v41, L"DefaultBrowserTile");
        v18 = 64;
      }
      else
      {
        v18 = (*((_DWORD *)this + 128) & 0x10) != 0 ? 32 : 8;
        if ( !((unsigned int (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->IsRecommended)(a2) )
          v18 = (*((_DWORD *)this + 128) & 0x10) != 0 ? 32 : 4;
        v19 = (const WCHAR *)*((_QWORD *)this + 61);
        if ( v19 )
        {
          if ( lpString2 )
          {
            if ( CompareStringOrdinal(lpString2, -1, v19, -1, 1) == 2 )
              v18 = 1;
          }
          else
          {
            pszPath = 0LL;
            v38 = 0LL;
            v39 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            lpVtbl = a2->lpVtbl;
            v38 = -1LL;
            v39 = -1LL;
            if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *))lpVtbl->GetName)(a2, &pszPath) >= 0 )
            {
              v21 = (const WCHAR *)*((_QWORD *)this + 61);
              FileNameW = PathFindFileNameW(pszPath);
              v23 = PathFindFileNameW(v21);
              if ( CompareStringOrdinal(v23, -1, FileNameW, -1, 1) == 2 )
                v18 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&pszPath);
          }
        }
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec,
               &v27) >= 0 )
        {
          if ( *((_BYTE *)this + 534) )
          {
            if ( (int)CImmersiveOpenWithUI::GetFeaturedAppStringId(lpString2, *((LPCWCH *)this + 43), (int *)&ppv) >= 0 )
            {
              v18 |= 2u;
              *((_BYTE *)this + 532) = 1;
              if ( (*((_DWORD *)this + 137) & 0x800) == 0 )
                v13 = CImmersiveOpenWithUI::SetTileDescriptionText(this, (unsigned int)ppv, v41, 0);
            }
          }
          if ( (v18 & 0xA) == 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) )
          {
            DirectUI::Element::SetID(v41, L"New");
            v13 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 0xC89u, v41, 1);
          }
        }
        if ( (*((_DWORD *)this + 128) & 0x810) == 0x810
          && CompareStringOrdinal(*((LPCWCH *)this + 65), -1, pszItem, -1, 1) == 2 )
        {
          v18 = 128;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      }
      DUI_SetDescendentElementFontSizeForScaleFactor(v41, L"DisplayName", *((double *)this + 67));
      v24 = a6;
      *v8 = v41;
      v25 = v28;
      v28 = 0LL;
      *v24 = v25;
      *(_DWORD *)a7 = v18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&pszItem);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpString2);
  return (unsigned int)v13;
}
