/*
 * XREFs of _anonymous_namespace_::CreateQuickNoteUri @ 0x18045038C
 * Callers:
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x180450768 (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18045081C (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_18045081C.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _anonymous_namespace_::CreateUri @ 0x180450518 (_anonymous_namespace_--CreateUri.c)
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
  HRESULT v7; // r9d
  unsigned int v8; // edx
  int v9; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > uriString; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  memset(&uriString, 0, sizeof(uriString));
  v4 = L"://quicknote?onOpen=inking;context=aboveLock";
  if ( !isAboveLock )
    v4 = L"://quicknote?onOpen=inking";
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &uriString,
         (wchar_t *)L"%s%s",
         protocol,
         v4,
         -2LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x36u, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
    v7 = v6;
    v8 = 81;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
    goto LABEL_8;
  }
  v9 = anonymous_namespace_::CreateUri(uriString._pszStringData, uri);
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = v9;
    v8 = 82;
    goto LABEL_7;
  }
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&uriString);
  return v6;
}
