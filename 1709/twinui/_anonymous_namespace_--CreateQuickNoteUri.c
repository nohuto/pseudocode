/*
 * XREFs of _anonymous_namespace_::CreateQuickNoteUri @ 0x1804AB318
 * Callers:
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x1804AB6FC (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804AB7AC (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_1804AB7AC.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _anonymous_namespace_::CreateUri @ 0x1804AB4BC (_anonymous_namespace_--CreateUri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::CreateQuickNoteUri(
        const wchar_t *protocol,
        bool isAboveLock,
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *uri)
{
  const wchar_t *v4; // r9
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > uriString; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  memset(&uriString, 0, sizeof(uriString));
  v4 = L"://quicknote?onOpen=inking;context=aboveLock";
  if ( !isAboveLock )
    v4 = L"://quicknote?onOpen=inking";
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &uriString,
         L"%s%s",
         protocol,
         v4,
         -2LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = anonymous_namespace_::CreateUri(uriString._pszStringData, uri);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x52u, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x36u, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x51u,
      "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&uriString);
  return v6;
}
