/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18027137C
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027239C (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18005C958 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005C97C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1800C0F18 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013050C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e6e6bb76a50d49881e76a0b932b902ca___ @ 0x1802699B0 (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHa_ea_1802699B0.c)
 *     wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_ @ 0x180269B80 (wil--details--functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__-_--functor_wrapper.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x180269F34 (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x18026B274 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026BBB8 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026CB2C (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x18026F458 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802704A0 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180270D88 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027121C (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     McTemplateU0qt @ 0x1802743D8 (McTemplateU0qt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FillListByEnumHandlers(CImmersiveOpenWithUI *this)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  ASSOC_FILTER v4; // ebx
  HRESULT v5; // eax
  HRESULT v6; // ebx
  bool v7; // zf
  char v8; // al
  IEnumAssocHandlers *v9; // rbx
  __int64 v10; // rdx
  void *v11; // rbx
  struct wil::details::IFunctorHost *v12; // r8
  void *v13; // rax
  __int64 v14; // rdx
  CImmersiveOpenWithUI::ElementData *v15; // rbx
  unsigned int v16; // ebx
  __int64 v17; // rax
  __int64 v19; // [rsp+30h] [rbp-89h] BYREF
  __int64 v20; // [rsp+38h] [rbp-81h] BYREF
  void *ppv; // [rsp+40h] [rbp-79h] BYREF
  struct DirectUI::Element *v22; // [rsp+48h] [rbp-71h] BYREF
  CImmersiveOpenWithUI::ElementData *v23; // [rsp+50h] [rbp-69h] BYREF
  const WCHAR *v24; // [rsp+58h] [rbp-61h] BYREF
  __int64 v25; // [rsp+60h] [rbp-59h]
  __int64 v26; // [rsp+68h] [rbp-51h]
  _QWORD v27[2]; // [rsp+70h] [rbp-49h] BYREF
  struct DiagnosticsInfo v28; // [rsp+80h] [rbp-39h] BYREF
  const char *v29; // [rsp+88h] [rbp-31h]
  __int64 v30; // [rsp+90h] [rbp-29h]
  __int16 v31; // [rsp+98h] [rbp-21h]
  _BYTE v32[16]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v33[8]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-1h]
  int v35; // [rsp+C4h] [rbp+Bh]
  struct DiagnosticsInfo retaddr; // [rsp+118h] [rbp+5Fh]
  char v37; // [rsp+120h] [rbp+67h] BYREF
  unsigned int v38; // [rsp+128h] [rbp+6Fh] BYREF
  int v39; // [rsp+130h] [rbp+77h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = 0;
  v3 = *((unsigned int *)this + 128);
  if ( !*((_BYTE *)this + 529) || (v4 = 0x2000, (v3 & 1) != 0) )
    v4 = ASSOC_FILTER_NONE;
  v38 = 0;
  if ( !*((_BYTE *)this + 545) )
  {
    ppEnumHandler = 0LL;
    if ( (v3 & 8) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
      v5 = SHAssocEnumHandlersForProtocolByApplicationInternal(
             *((_QWORD *)this + 43),
             (unsigned int)v4,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &ppEnumHandler);
    }
    else
    {
      if ( (v3 & 0x10) == 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
        v6 = SHAssocEnumHandlers(*((PCWSTR *)this + 43), v4, &ppEnumHandler);
        if ( v6 < 0 )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
          v3 = *((unsigned int *)this + 128);
          goto LABEL_22;
        }
        if ( (int)GetCategoryForFileExtension(
                    *((const WCHAR **)this + 43),
                    (enum Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *)&v39) < 0
          || (v7 = !IsFeaturedApplicationDisabled(v39), v8 = 0, v7) )
        {
          v8 = 1;
        }
        *((_BYTE *)this + 534) = v8;
LABEL_15:
        if ( v6 >= 0 )
        {
          v19 = 0LL;
          while ( 1 )
          {
            v9 = ppEnumHandler;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, __int64 *, _QWORD))v9->lpVtbl->Next)(
                   v9,
                   1LL,
                   &v19,
                   0LL) )
            {
              break;
            }
            if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler((DirectUI::Element **)this, &v19, 0) >= 0 )
              ++v38;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
        goto LABEL_21;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
      v5 = SHAssocEnumHandlersForUrl(
             *((const unsigned __int16 **)this + 46),
             v4,
             0,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             (void **)&ppEnumHandler);
    }
    v6 = v5;
    goto LABEL_15;
  }
LABEL_22:
  v10 = (unsigned int)v3;
  if ( *((_DWORD *)this + 98) + *((_DWORD *)this + 102) + *((_DWORD *)this + 99) )
    goto LABEL_26;
  if ( !*((_BYTE *)this + 544) )
  {
    if ( (v3 & 0x10) == 0 )
    {
      *((_BYTE *)this + 531) = 1;
      *((_DWORD *)this + 137) |= 0x40u;
      v10 = *((unsigned int *)this + 128);
    }
LABEL_26:
    if ( !*((_BYTE *)this + 544) )
      goto LABEL_28;
  }
  if ( (*((_BYTE *)this + 548) & 0x20) == 0 )
    goto LABEL_30;
LABEL_28:
  if ( (v10 & 0x10) == 0 )
  {
    *((_DWORD *)this + 137) |= 0x80u;
    v10 = *((unsigned int *)this + 128);
LABEL_30:
    if ( (v10 & 0x10) == 0 )
      goto LABEL_42;
  }
  *((_DWORD *)this + 137) |= 0x400u;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv) >= 0 )
  {
    v11 = ppv;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    if ( (*(int (__fastcall **)(void *, const wchar_t *, __int64, __int64, const WCHAR **))(*(_QWORD *)v11 + 64LL))(
           v11,
           L"http",
           1LL,
           1LL,
           &v24) >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           &v24,
           L"Undecided",
           -1) != 2 )
    {
      if ( (*((_DWORD *)this + 128) & 0x810) == 0x810 )
      {
        v27[0] = this;
        v27[1] = &v38;
        v28 = retaddr;
        v29 = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
        v31 = 2823;
        v30 = 0LL;
        wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____(
          (wil::details::IFunctor *)v32,
          (__int64)v27);
        wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v33, 9206354, &v28);
        wil::details::RunFunctor((wil::details *)v32, (struct wil::details::IFunctor *)v33, v12);
        if ( v34 )
          *(_DWORD *)(v34 + 16) = v35;
      }
      else
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        SHCreateAssocHandler(64LL, L"http", v24, &v20);
        if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler((DirectUI::Element **)this, &v20, 1) >= 0 )
          ++v38;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_42:
  if ( *((char *)this + 548) < 0 && (int)CImmersiveOpenWithUI::_EnsureStoreAssocHandler(this) >= 0 )
  {
    if ( (int)CImmersiveOpenWithUI::_CreateElementForStoreTile(this, &v22) < 0 )
      goto LABEL_57;
    v13 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
      v15 = (CImmersiveOpenWithUI::ElementData *)CImmersiveOpenWithUI::ElementData::ElementData(
                                                   (__int64)v13,
                                                   *((_QWORD *)this + 202),
                                                   0LL,
                                                   16);
    else
      v15 = 0LL;
    v23 = v15;
    if ( v15 )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (__int64)this + 424,
                  v14,
                  (unsigned __int8 *)&v22,
                  &v23) >= 0 )
      {
        if ( (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 28), v22) >= 0 )
        {
          ++*((_DWORD *)this + 102);
          ++v38;
          goto LABEL_57;
        }
        CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (__int64)this + 424,
          (unsigned __int8 *)&v22);
      }
      v15 = v23;
    }
    DirectUI::Element::Destroy(v22, 0);
    if ( v15 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v15);
  }
  *((_DWORD *)this + 137) &= 0xFFFFFF5F;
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
  if ( (*((_BYTE *)this + 548) & 1) != 0 )
  {
    v10 = 1LL;
    v37 = 0;
    if ( *((_QWORD *)this + 55) )
    {
      v16 = 0;
      do
      {
        if ( v16 >= *((_DWORD *)this + 107) )
          break;
        v3 = 3LL * v16;
        v17 = *((_QWORD *)this + 55);
        if ( *(_DWORD *)(v17 + 24LL * v16) == 1 )
          v10 = (unsigned int)CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e6e6bb76a50d49881e76a0b932b902ca___(
                                (__int64)&v37,
                                (DirectUI::Element **)(v17 + 8 + 24LL * v16));
        ++v16;
      }
      while ( (_DWORD)v10 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LOBYTE(v2) = *((_QWORD *)this + 61) != 0LL;
    McTemplateU0qt(
      v3,
      v10,
      (unsigned int)(*((_DWORD *)this + 98) + *((_DWORD *)this + 102) + *((_DWORD *)this + 99)),
      v2);
  }
  return v38;
}
