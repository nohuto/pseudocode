/*
 * XREFs of _lambda_4836fff0eb1db5c6ba782e67f8cc7457_::operator() @ 0x1802ECE80
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_4836fff0eb1db5c6ba782e67f8cc7457____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1802ED380 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_4836fff0eb1db5c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEA_N@Z @ 0x1802ED12C (-CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEA_N@Z.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x1802ED210 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1802ED3A8 (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_4836fff0eb1db5c6ba782e67f8cc7457_::operator()(const wchar_t **a1, __int64 a2)
{
  LONG v4; // eax
  bool *v5; // r8
  signed int v6; // ebx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rdx
  wchar_t *v9; // rax
  __int64 v10; // r9
  wchar_t *v11; // rsi
  int v12; // eax
  __int64 v13; // r9
  int v14; // eax
  bool *v15; // r8
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r8
  unsigned __int16 v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+3Ch] [rbp-CCh] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+40h] [rbp-C8h] BYREF
  PCWSTR v22[3]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v23[5]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v23[3] = (unsigned __int16 *)-2LL;
  if ( !wcschr(*a1, 0x21u) )
    goto LABEL_12;
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength[0] = 65;
  memset_0(packageRelativeApplicationId, 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  v4 = ParseApplicationUserModelId(
         (PCWSTR)*a1,
         packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 < 0 )
  {
    v7 = 161LL;
    goto LABEL_6;
  }
  v6 = ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(packageFamilyName, v19, v5);
  if ( v6 < 0 )
  {
    v7 = 163LL;
    goto LABEL_6;
  }
  if ( !LOBYTE(v19[0]) )
  {
LABEL_12:
    v9 = wcschr(*a1, 0x40u);
    v11 = v9;
    if ( !v9 )
    {
      v6 = -2147024809;
      v7 = 173LL;
      goto LABEL_6;
    }
    memset(v22, 0, sizeof(v22));
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v22,
            (__int64)*a1,
            v9 - *a1,
            v10);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        177LL,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v12);
LABEL_25:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      return (unsigned int)v6;
    }
    memset(v23, 0, 24);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v23,
            (__int64)(v11 + 1),
            0xFFFFFFFFFFFFFFFFuLL,
            v13);
    v6 = v14;
    if ( v14 >= 0 )
    {
      v14 = ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(v22[0], v19, v15);
      v6 = v14;
      if ( v14 >= 0 )
      {
        if ( LOBYTE(v19[0]) )
          *(_BYTE *)(a2 + 16) = ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
                                  (ClickNoteAppPackagingHelpers::Common *)v22[0],
                                  v23[0],
                                  v17) >= 0;
        v6 = 0;
        goto LABEL_24;
      }
      v16 = 183LL;
    }
    else
    {
      v16 = 179LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)(unsigned int)v14);
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
    goto LABEL_25;
  }
  v6 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId((ClickNoteAppPackagingHelpers::Common *)*a1, v8);
  if ( v6 >= 0 )
    return (unsigned int)v6;
  v7 = 167LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
