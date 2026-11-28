/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803EB7A0
 * Callers:
 *     _lambda_969885cc8fbad317a5fed6a08b438b24_::operator() @ 0x1802E4020 (_lambda_969885cc8fbad317a5fed6a08b438b24_--operator().c)
 *     _lambda_9aca80a51309a0ab35a0b8dac3143dc8_::operator() @ 0x1802E40FC (_lambda_9aca80a51309a0ab35a0b8dac3143dc8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x1803EADE0 (_anonymous_namespace_--CreateScreenClipUri.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x1803EBA50 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClickNoteCommon::DoScreenclipLaunch(__int64 *a1)
{
  int ScreenClipUri; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  ScreenClipUri = anonymous_namespace_::CreateScreenClipUri(*a1, (__int64)&v6);
  v2 = ScreenClipUri;
  if ( ScreenClipUri >= 0 )
  {
    ScreenClipUri = anonymous_namespace_::LaunchUriAsyncSimpleHelper(&v6);
    v2 = ScreenClipUri;
    if ( ScreenClipUri >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 303LL;
  }
  else
  {
    v3 = 302LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    (const char *)(unsigned int)ScreenClipUri);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v2;
}
