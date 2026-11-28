/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180450E44
 * Callers:
 *     _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator() @ 0x1800BEBD8 (_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_--operator().c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::operator() @ 0x1800BED1C (_lambda_f7016be05fa73acb88225625b49445dc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x180450458 (_anonymous_namespace_--CreateScreenClipUri.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x180451118 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClickNoteCommon::DoScreenclipLaunch(
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *protocol)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+40h] [rbp+8h] BYREF

  uri.ptr_ = 0LL;
  v1 = anonymous_namespace_::CreateScreenClipUri(protocol->_pszStringData, &uri);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v1 = anonymous_namespace_::LaunchUriAsyncSimpleHelper(&uri);
    v2 = v1;
    if ( v1 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 303;
  }
  else
  {
    v3 = 302;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v3, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v1);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
  return v2;
}
