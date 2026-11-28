/*
 * XREFs of ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x18041D7D0
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18033DE60 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateLongPressUri @ 0x18041D460 (_anonymous_namespace_--CreateLongPressUri.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x18041E4CC (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClickNoteCommon::DoLongPressLaunch(__int64 *a1, _QWORD *a2)
{
  int LongPressUri; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+20h]

  v8 = 0LL;
  LongPressUri = anonymous_namespace_::CreateLongPressUri(*a1, (__int64)&v8);
  v4 = LongPressUri;
  if ( LongPressUri >= 0 )
  {
    v10 = &v9;
    v9 = 0LL;
    LongPressUri = anonymous_namespace_::LaunchUriWithDataAsyncHelper(&v8, *a2, &v9);
    v4 = LongPressUri;
    if ( LongPressUri >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 396LL;
  }
  else
  {
    v5 = 395LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    (const char *)(unsigned int)LongPressUri);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
