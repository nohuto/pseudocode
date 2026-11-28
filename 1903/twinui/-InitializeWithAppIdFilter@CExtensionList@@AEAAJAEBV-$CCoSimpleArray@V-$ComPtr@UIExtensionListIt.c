/*
 * XREFs of ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x180426BB8
 * Callers:
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x18042428C (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180426340 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CExtensionList::InitializeWithAppIdFilter(
        CExtensionList *this,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *extensions,
        wistd::function<bool __cdecl(unsigned short const *)> *matchFunc)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > **parray; // rsi
  Microsoft::WRL::ComPtr<IExtensionListItem> *v6; // r15
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v7; // rcx
  int AppIdForExtensionListItem; // eax
  int v9; // edi
  wistd::__function::__base<bool __cdecl(unsigned short const *)> *f; // rcx
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v11; // rbx
  BUCKET **v12; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v14; // rdx
  HRESULT v16; // r9d
  unsigned int v17; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v20; // [rsp+78h] [rbp+38h] BYREF

  parray = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)extensions->_parray;
  v6 = &extensions->_parray[extensions->_celem];
  while ( 1 )
  {
    if ( parray == (CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)v6 )
      return 0LL;
    memset(&spszAppId, 0, sizeof(spszAppId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    v7 = *parray;
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem((IExtensionListItem *)v7, &spszAppId._pszStringData);
    v9 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
      break;
    f = matchFunc->__f_;
    v20.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spszAppId._pszStringData;
    if ( !f )
      __fastfail(7u);
    if ( f->operator()(f, (const wchar_t **)&v20) )
    {
      v11 = *parray;
      v20.ptr_ = *parray;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
      celem = this->_rgItems._celem;
      v9 = 0;
      if ( celem != this->_rgItems._celemCapacity
        || (v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgItems,
                   celem + 1,
                   v12),
            v9 >= 0) )
      {
        v14 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_rgItems._parray[this->_rgItems._celem++];
        if ( v14 )
        {
          v14->ptr_ = 0LL;
          if ( v14 != &v20 )
          {
            v20.ptr_ = 0LL;
            v14->ptr_ = v11;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v20);
      if ( v9 < 0 )
      {
        v16 = v9;
        v17 = 1315;
        goto LABEL_17;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    ++parray;
  }
  v16 = AppIdForExtensionListItem;
  v17 = 1312;
LABEL_17:
  wil::details::in1diag3::Return_Hr(retaddr, v17, "onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp", v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return (unsigned int)v9;
}
