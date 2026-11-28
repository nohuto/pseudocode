/*
 * XREFs of ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18036F658
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18000DE18 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_b9a4c4137425b977a53e6216e3fb1690___ @ 0x1800C05B4 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_ea_1800C05B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync(
        const wchar_t *userCustomizationId,
        Windows::Foundation::IAsyncOperation<bool> **operation)
{
  int v3; // eax
  TrustLevel v4; // r8d
  int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  wchar_t *pszStringData; // rax
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+28h] [rbp-58h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > userCustomizationIdCopy; // [rsp+38h] [rbp-48h] BYREF
  ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync::__l2::<lambda_b9a4c4137425b977a53e6216e3fb1690> v12; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  memset(&userCustomizationIdCopy, 0, 25);
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &userCustomizationIdCopy,
         userCustomizationId,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v3;
  if ( v3 < 0 )
  {
    v6 = v3;
    v7 = 148;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      v6);
    goto LABEL_6;
  }
  v12.userCustomizationIdCopy._cchStringData = userCustomizationIdCopy._cchStringData;
  v12.userCustomizationIdCopy._cchStringDataCapacity = userCustomizationIdCopy._cchStringDataCapacity;
  pszStringData = userCustomizationIdCopy._pszStringData;
  memset(&userCustomizationIdCopy, 0, 24);
  v12.userCustomizationIdCopy._pszStringData = pszStringData;
  v12.userCustomizationIdCopy._fCopied = 0;
  userCustomizationIdCopy._fCopied = 1;
  handler.m_apartment = Any;
  handler.m_options = 128;
  handler.m_threadId = 0;
  v5 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_b9a4c4137425b977a53e6216e3fb1690___(
         &handler,
         operation,
         v4,
         &v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v12.userCustomizationIdCopy);
  if ( v5 < 0 )
  {
    v6 = v5;
    v7 = 197;
    goto LABEL_5;
  }
LABEL_6:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&userCustomizationIdCopy);
  return (unsigned int)v5;
}
