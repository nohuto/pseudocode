/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801DBFA8
 * Callers:
 *     _ShellExecuteNormal_::_1_::dtor$0 @ 0x18013AA48 (_ShellExecuteNormal_--_1_--dtor$0.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$8 @ 0x18013BF58 (_GetPidlsFromTaskbarLayout_--_1_--dtor$8.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$9 @ 0x18013BF6A (_GetPidlsFromTaskbarLayout_--_1_--dtor$9.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$10 @ 0x18013BF7C (_GetPidlsFromTaskbarLayout_--_1_--dtor$10.c)
 *     _GetPublisherFromAppId_::_1_::dtor$5 @ 0x18028DE5A (_GetPublisherFromAppId_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
