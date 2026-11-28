/*
 * XREFs of ??1?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAA@XZ @ 0x1804CB948
 * Callers:
 *     _ATL::CComObject_ATL::CComEnum_IEnumConnections_&IID_IEnumConnections_tagCONNECTDATA_ATL::_Copy_tagCONNECTDATA__ATL::CComSingleThreadModel___::CreateInstance_::_1_::dtor$2 @ 0x1804CD9DF (_ATL--CComObject_ATL--CComEnum_IEnumConnections_-IID_IEnumConnections_tagCONNECTDAT_ea_1804CD9DF.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800338F8 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::~CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>(
        __int64 a1)
{
  __int64 *v2; // rbx

  if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
  {
    v2 = *(__int64 **)(a1 + 16);
    if ( v2 != *(__int64 **)(a1 + 24) )
    {
      do
      {
        wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(v2);
        v2 += 2;
      }
      while ( v2 != *(__int64 **)(a1 + 24) );
      v2 = *(__int64 **)(a1 + 16);
    }
    CZeroInitNew::operator delete(v2);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)(a1 + 8));
}
