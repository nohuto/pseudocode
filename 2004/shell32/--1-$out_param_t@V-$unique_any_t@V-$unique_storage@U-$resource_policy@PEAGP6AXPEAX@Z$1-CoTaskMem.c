/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1801E2874
 * Callers:
 *     _IconNameTable::ReadIcons_::_1_::dtor$2 @ 0x180139D2A (_IconNameTable--ReadIcons_--_1_--dtor$2.c)
 *     _IconGridItemWorker::ToEncodedString_::_1_::dtor$1 @ 0x18013A4D4 (_IconGridItemWorker--ToEncodedString_--_1_--dtor$1.c)
 *     _IconNameTable::WriteIcons_::_1_::dtor$2 @ 0x18013AEBC (_IconNameTable--WriteIcons_--_1_--dtor$2.c)
 *     _DataObj_GetEnterpriseId_::_1_::dtor$1 @ 0x1801E52F4 (_DataObj_GetEnterpriseId_--_1_--dtor$1.c)
 *     _GetVersionKey_::_1_::dtor$3 @ 0x180210271 (_GetVersionKey_--_1_--dtor$3.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch_::_1_::dtor$2 @ 0x180278FF0 (_NamespaceRestrictionHelper--GetKnownFolderIdNearestMatch_--_1_--dtor$2.c)
 *     _CFSIDLData::GetData_::_1_::dtor$1 @ 0x180296B52 (_CFSIDLData--GetData_--_1_--dtor$1.c)
 *     _AllowPreviewForItem_::_1_::dtor$3 @ 0x180399CD2 (_AllowPreviewForItem_--_1_--dtor$3.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)a1,
      *(void **)(a1 + 8));
}
