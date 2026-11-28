/*
 * XREFs of ?LaunchUriWithForeground@GamingOverlayExperienceManager@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180252710
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::LaunchUriWithForeground(
        GamingOverlayExperienceManager *this,
        Windows::Foundation::IUriRuntimeClass *uri)
{
  HRESULT v3; // eax
  Windows::Foundation::IUriRuntimeClass_vtbl *v4; // rax
  int v5; // eax
  signed int v6; // ebx
  HRESULT v7; // r9d
  unsigned int v8; // edx
  const WCHAR *StringRawBuffer; // rax
  int v10; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString uriHstring; // [rsp+40h] [rbp+8h] BYREF

  v3 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parrayT + 24LL))(this->_rgPublish._parrayT);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x77Bu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v3);
  uriHstring.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = uri->__vftable;
  uriHstring.hstr_ = 0LL;
  v5 = v4->get_AbsoluteUri(uri, &uriHstring.hstr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 1919;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v7);
    goto LABEL_14;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(uriHstring.hstr_, 0LL);
  v10 = (unsigned int)ShellExecuteW(0LL, L"open", StringRawBuffer, 0LL, 0LL, 1);
  v6 = v10;
  if ( v10 > 32 )
  {
    v6 = 0;
    goto LABEL_14;
  }
  if ( !v10 )
  {
    v6 = -2147024882;
LABEL_11:
    v7 = v6;
    v8 = 1924;
    goto LABEL_12;
  }
  if ( v10 > 0 )
    v6 = (unsigned __int16)v10 | 0x80070000;
  if ( v6 < 0 )
    goto LABEL_11;
LABEL_14:
  WindowsDeleteString(uriHstring.hstr_);
  return (unsigned int)v6;
}
