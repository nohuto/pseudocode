/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180255D9C
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180256DD8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180069274 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800692FC (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1800A9B58 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18010DF54 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5c0c725a0de0cd83bfb47952f083467f___ @ 0x18024E9D0 (CSimpleHashTable_DirectUI--Element_____ptr64_CImmersiveOpenWithUI--ElementData______ea_18024E9D0.c)
 *     wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&___ptr64_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&___ptr64_ @ 0x18024EAE4 (wil--details--functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__-___ptr64_--functor.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x18024EED8 (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x18024FF78 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1802508A0 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1802517A8 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x180253ED0 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180254ED8 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x1802557A8 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180255C3C (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     McTemplateU0qt @ 0x180258D68 (McTemplateU0qt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FillListByEnumHandlers(CImmersiveOpenWithUI *this, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  ASSOC_FILTER v5; // r14d
  HRESULT v6; // eax
  HRESULT v7; // ebx
  bool v8; // zf
  char v9; // al
  IEnumAssocHandlers *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rbx
  struct wil::details::IFunctorHost *v14; // r8
  void *v15; // rax
  __int64 v16; // rdx
  CImmersiveOpenWithUI::ElementData *v17; // rbx
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int64 v21; // [rsp+30h] [rbp-89h] BYREF
  __int64 v22; // [rsp+38h] [rbp-81h] BYREF
  void *ppv; // [rsp+40h] [rbp-79h] BYREF
  struct DirectUI::Element *v24; // [rsp+48h] [rbp-71h] BYREF
  CImmersiveOpenWithUI::ElementData *v25; // [rsp+50h] [rbp-69h] BYREF
  const WCHAR *v26; // [rsp+58h] [rbp-61h] BYREF
  __int64 v27; // [rsp+60h] [rbp-59h]
  __int64 v28; // [rsp+68h] [rbp-51h]
  _QWORD v29[2]; // [rsp+70h] [rbp-49h] BYREF
  struct DiagnosticsInfo v30; // [rsp+80h] [rbp-39h] BYREF
  const char *v31; // [rsp+88h] [rbp-31h]
  __int64 v32; // [rsp+90h] [rbp-29h]
  __int16 v33; // [rsp+98h] [rbp-21h]
  _BYTE v34[16]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v35[8]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-1h]
  int v37; // [rsp+C4h] [rbp+Bh]
  struct DiagnosticsInfo retaddr; // [rsp+118h] [rbp+5Fh]
  char v39; // [rsp+120h] [rbp+67h] BYREF
  unsigned int v40; // [rsp+128h] [rbp+6Fh] BYREF
  int v41; // [rsp+130h] [rbp+77h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = *((_DWORD *)this + 128);
  v3 = 0;
  if ( !*((_BYTE *)this + 529) || (v5 = 0x2000, (v2 & 1) != 0) )
    v5 = ASSOC_FILTER_NONE;
  v40 = 0;
  if ( !*((_BYTE *)this + 536) )
  {
    ppEnumHandler = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
    if ( (v2 & 8) != 0 )
    {
      v6 = SHAssocEnumHandlersForProtocolByApplicationInternal(
             *((_QWORD *)this + 43),
             (unsigned int)v5,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &ppEnumHandler);
    }
    else
    {
      if ( (v2 & 0x10) == 0 )
      {
        v7 = SHAssocEnumHandlers(*((PCWSTR *)this + 43), v5, &ppEnumHandler);
        if ( v7 < 0 )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
          v2 = *((_DWORD *)this + 128);
          goto LABEL_22;
        }
        if ( (int)GetCategoryForFileExtension(
                    *((const WCHAR **)this + 43),
                    (enum Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *)&v41) < 0
          || (v8 = !IsFeaturedApplicationDisabled(v41), v9 = 0, v8) )
        {
          v9 = 1;
        }
        *((_BYTE *)this + 534) = v9;
LABEL_15:
        if ( v7 >= 0 )
        {
          v21 = 0LL;
          while ( 1 )
          {
            v10 = ppEnumHandler;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, __int64 *, _QWORD))v10->lpVtbl->Next)(
                   v10,
                   1LL,
                   &v21,
                   0LL) )
            {
              break;
            }
            if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler((DirectUI::Element **)this, &v21, 0) >= 0 )
              ++v40;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
        goto LABEL_21;
      }
      v6 = SHAssocEnumHandlersForUrl(
             *((const unsigned __int16 **)this + 46),
             v5,
             0,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             (void **)&ppEnumHandler);
    }
    v7 = v6;
    goto LABEL_15;
  }
LABEL_22:
  v11 = v2;
  if ( !(*((_DWORD *)this + 99) + *((_DWORD *)this + 98) + *((_DWORD *)this + 102)) )
  {
    if ( *((_BYTE *)this + 535) )
      goto LABEL_27;
    if ( (v2 & 0x10) == 0 )
    {
      *((_BYTE *)this + 531) = 1;
      *((_DWORD *)this + 135) |= 0x40u;
      v11 = *((unsigned int *)this + 128);
    }
  }
  if ( *((_BYTE *)this + 535) )
  {
LABEL_27:
    LOBYTE(v12) = v11;
    if ( (*((_BYTE *)this + 540) & 0x20) == 0 )
      goto LABEL_30;
  }
  LOBYTE(v12) = v11;
  if ( (v11 & 0x10) == 0 )
  {
    *((_DWORD *)this + 135) |= 0x80u;
    v12 = *((_DWORD *)this + 128);
  }
LABEL_30:
  if ( (v12 & 0x10) != 0 )
  {
    *((_DWORD *)this + 135) |= 0x400u;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateAssociationRegistration(&GUID_2a848e25_d688_4aa3_8e55_0c16cb3a2dfb, &ppv) >= 0 )
    {
      v13 = ppv;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      if ( (*(int (__fastcall **)(void *, const wchar_t *, __int64, __int64, const WCHAR **))(*(_QWORD *)v13 + 64LL))(
             v13,
             L"http",
             1LL,
             1LL,
             &v26) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             &v26,
             L"Undecided",
             -1) != 2 )
      {
        if ( (*((_DWORD *)this + 128) & 0x810) == 0x810 )
        {
          v29[0] = this;
          v29[1] = &v40;
          v30 = retaddr;
          v31 = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
          v33 = 2770;
          v32 = 0LL;
          wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71______ptr64_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71______ptr64_(
            (wil::details::IFunctor *)v34,
            (__int64)v29);
          wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v35, 9206354, &v30);
          wil::details::RunFunctor((wil::details *)v34, (struct wil::details::IFunctor *)v35, v14);
          if ( v36 )
            *(_DWORD *)(v36 + 16) = v37;
        }
        else
        {
          v22 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          SHCreateAssocHandler(2LL, L"http", v26, &v22);
          if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler((DirectUI::Element **)this, &v22, 1) >= 0 )
            ++v40;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  if ( *((char *)this + 540) < 0 && (int)CImmersiveOpenWithUI::_EnsureStoreAssocHandler(this) >= 0 )
  {
    if ( (int)CImmersiveOpenWithUI::_CreateElementForStoreTile(this, &v24) < 0 )
      goto LABEL_57;
    v15 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v15 )
      v17 = (CImmersiveOpenWithUI::ElementData *)CImmersiveOpenWithUI::ElementData::ElementData(
                                                   (__int64)v15,
                                                   *((_QWORD *)this + 201),
                                                   0LL,
                                                   16);
    else
      v17 = 0LL;
    v25 = v17;
    if ( v17 )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (__int64)this + 424,
                  v16,
                  (unsigned __int8 *)&v24,
                  &v25) >= 0 )
      {
        if ( (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 28), v24) >= 0 )
        {
          ++*((_DWORD *)this + 102);
          ++v40;
          goto LABEL_57;
        }
        CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (__int64)this + 424,
          (unsigned __int8 *)&v24);
      }
      v17 = v25;
    }
    DirectUI::Element::Destroy(v24, 0);
    if ( v17 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v17);
  }
  *((_DWORD *)this + 135) &= 0xFFFFFF5F;
LABEL_57:
  if ( *((_DWORD *)this + 103) )
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 29),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( *((_DWORD *)this + 102) )
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 28),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( *((_DWORD *)this + 100) )
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 25),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( (*((_BYTE *)this + 540) & 1) != 0 )
  {
    a2 = 1LL;
    v39 = 0;
    if ( *((_QWORD *)this + 55) )
    {
      v18 = 0;
      do
      {
        if ( v18 >= *((_DWORD *)this + 107) )
          break;
        v11 = 3LL * v18;
        v19 = *((_QWORD *)this + 55);
        if ( *(_DWORD *)(v19 + 24LL * v18) == 1 )
          a2 = (unsigned int)CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5c0c725a0de0cd83bfb47952f083467f___(
                               (__int64)&v39,
                               (DirectUI::Element **)(v19 + 8 + 24LL * v18));
        ++v18;
      }
      while ( (_DWORD)a2 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LOBYTE(v3) = *((_QWORD *)this + 61) != 0LL;
    McTemplateU0qt(
      v11,
      a2,
      (unsigned int)(*((_DWORD *)this + 99) + *((_DWORD *)this + 98) + *((_DWORD *)this + 102)),
      v3);
  }
  return v40;
}
