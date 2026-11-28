/*
 * XREFs of ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x180375150
 * Callers:
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z @ 0x1803745CC (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Close@CSearchSuggestionsProvider@@UEAAJXZ @ 0x180374E30 (-Close@CSearchSuggestionsProvider@@UEAAJXZ.c)
 *     ?_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z @ 0x180375668 (-_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x180375704 (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::RuntimeClassInitialize(CSearchSuggestionsProvider *this)
{
  HRESULT CallingAppIdAndPackageFamilyName; // ebx
  Microsoft::WRL::ComPtr<ISearchTypeAhead> *p_spSearchTypeAhead; // rdi

  if ( SHRegGetDWORD(HKEY_CURRENT_USER, c_szSuggestionsRegkey, c_szRPCTimeoutRegValue, &this->_dwRPCTimeoutMilliseconds) < 0 )
    this->_dwRPCTimeoutMilliseconds = 5000;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         c_szSuggestionsRegkey,
         c_szFirstBatchTimeoutRegValue,
         &this->_dwTypeAheadTimeoutMilliseconds) < 0 )
    this->_dwTypeAheadTimeoutMilliseconds = 500;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPackageFamilyName);
  this->_spszPackageFamilyName._cchStringData = -1LL;
  this->_spszPackageFamilyName._cchStringDataCapacity = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppId);
  this->_spszAppId._cchStringData = -1LL;
  this->_spszAppId._cchStringDataCapacity = -1LL;
  CallingAppIdAndPackageFamilyName = CSearchSuggestionsProvider::s_GetCallingAppIdAndPackageFamilyName(
                                       &this->_spszAppId._pszStringData,
                                       &this->_spszPackageFamilyName._pszStringData);
  if ( CallingAppIdAndPackageFamilyName < 0
    || (p_spSearchTypeAhead = &this->_spSearchTypeAhead,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSearchTypeAhead),
        CallingAppIdAndPackageFamilyName = CoCreateInstance(
                                             &CLSID_TypeAheadFramework,
                                             0LL,
                                             1u,
                                             &GUID_a476e2a7_68a1_499b_994b_dd7c47b82452,
                                             (LPVOID *)&this->_spSearchTypeAhead.ptr_),
        CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = IUnknown_SetSite(p_spSearchTypeAhead->ptr_, this),
        CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = p_spSearchTypeAhead->ptr_->Advise(
                                             p_spSearchTypeAhead->ptr_,
                                             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>,
                                             &this->_dwSearchTypeAheadCookie),
        CallingAppIdAndPackageFamilyName < 0) )
  {
    CSearchSuggestionsProvider::Close((CSearchSuggestionsProvider *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>);
  }
  else
  {
    CSearchSuggestionsProvider::_TrySqmAddAppIdToStream(this, 0x314Du);
  }
  return (unsigned int)CallingAppIdAndPackageFamilyName;
}
