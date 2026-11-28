/*
 * XREFs of _lambda_b9a4c4137425b977a53e6216e3fb1690_::operator() @ 0x1800C0644
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800C0930 (Windows--Internal--COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690___ea_1800C0930.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEA_N@Z @ 0x18036F4FC (-CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEA_N@Z.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18036F5EC (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x18036F764 (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_b9a4c4137425b977a53e6216e3fb1690_::operator()(
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a2)
{
  LONG v4; // eax
  HRESULT v5; // ebx
  unsigned int v6; // edx
  wchar_t *v7; // rax
  wchar_t *v8; // rsi
  HRESULT v9; // eax
  HRESULT v10; // eax
  unsigned int v11; // edx
  unsigned int packageFamilyNameLength; // [rsp+38h] [rbp-D0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+3Ch] [rbp-CCh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pfn; // [rsp+40h] [rbp-C8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > adn; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-98h]
  __int64 v18; // [rsp+78h] [rbp-90h]
  wchar_t packageFamilyName[72]; // [rsp+80h] [rbp-88h] BYREF
  wchar_t praid[76]; // [rsp+110h] [rbp+8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v18 = -2LL;
  if ( !wcschr((const wchar_t *)result->m_asyncInfoWeak, 0x21u) )
    goto LABEL_12;
  memset_0(&packageFamilyName[4], 0, 0x82uLL);
  LODWORD(pfn._pszStringData) = 65;
  memset_0(&praid[4], 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  v4 = ParseApplicationUserModelId(
         (PCWSTR)result->m_asyncInfoWeak,
         (UINT32 *)&pfn,
         &packageFamilyName[4],
         &packageRelativeApplicationIdLength,
         &praid[4]);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 < 0 )
  {
    v6 = 165;
    goto LABEL_6;
  }
  v5 = ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(
         &packageFamilyName[4],
         (bool *)&packageFamilyNameLength);
  if ( v5 < 0 )
  {
    v6 = 167;
    goto LABEL_6;
  }
  if ( !(_BYTE)packageFamilyNameLength )
  {
LABEL_12:
    v7 = wcschr((const wchar_t *)result->m_asyncInfoWeak, 0x40u);
    v8 = v7;
    if ( !v7 )
    {
      v5 = -2147024809;
      v6 = 177;
      goto LABEL_6;
    }
    pfn._cchStringData = 0LL;
    pfn._cchStringDataCapacity = 0LL;
    adn._pszStringData = 0LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&pfn._cchStringData,
           (const wchar_t *)result->m_asyncInfoWeak,
           ((char *)v7 - (char *)result->m_asyncInfoWeak) >> 1);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB5u,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v9);
LABEL_25:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&pfn._cchStringData);
      return (unsigned int)v5;
    }
    adn._cchStringData = 0LL;
    adn._cchStringDataCapacity = 0LL;
    v17 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&adn._cchStringData,
            v8 + 1,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(
              (const wchar_t *)pfn._cchStringData,
              (bool *)&packageFamilyNameLength);
      v5 = v10;
      if ( v10 >= 0 )
      {
        if ( (_BYTE)packageFamilyNameLength )
          *(_BYTE *)(a2 + 16) = ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
                                  (const wchar_t *)pfn._cchStringData,
                                  (const wchar_t *)adn._cchStringData) >= 0;
        v5 = 0;
        goto LABEL_24;
      }
      v11 = 187;
    }
    else
    {
      v11 = 183;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      v10);
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&adn._cchStringData);
    goto LABEL_25;
  }
  v5 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId((const wchar_t *)result->m_asyncInfoWeak);
  if ( v5 >= 0 )
    return (unsigned int)v5;
  v6 = 171;
LABEL_6:
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v5);
  return (unsigned int)v5;
}
