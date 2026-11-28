/*
 * XREFs of ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x180450768
 * Callers:
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::operator() @ 0x1800BE9E4 (_lambda_63030fa907f968c45a3b9e72269f6326_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateQuickNoteUri @ 0x18045038C (_anonymous_namespace_--CreateQuickNoteUri.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x18045126C (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClickNoteCommon::DoQuickNoteLaunch(
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *protocol,
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *packageFamilyName,
        bool isAboveLock)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+58h] [rbp+20h] BYREF

  uri.ptr_ = 0LL;
  v4 = anonymous_namespace_::CreateQuickNoteUri(protocol->_pszStringData, isAboveLock, &uri);
  v5 = v4;
  if ( v4 >= 0 )
  {
    valueSet.ptr_ = 0LL;
    v4 = anonymous_namespace_::LaunchUriWithDataAsyncHelper(
           &uri,
           packageFamilyName->_pszStringData,
           (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>)&valueSet);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 340;
  }
  else
  {
    v6 = 339;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
  return v5;
}
