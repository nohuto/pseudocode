/*
 * XREFs of _lambda_7f3181f1b5dd65be8a4a89db74e19a3f_::operator() @ 0x18034E6F0
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_7f3181f1b5dd65be8a4a89db74e19a3f____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18034EC30 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_7f3181f1b5dd65b.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEA_N@Z @ 0x18034E9C8 (-CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEA_N@Z.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18034EAB8 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x18034EC5C (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7f3181f1b5dd65be8a4a89db74e19a3f_::operator()(const wchar_t **a1, __int64 a2)
{
  LONG v4; // eax
  bool *v5; // r8
  signed int v6; // ebx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rdx
  wchar_t *v9; // rax
  wchar_t *v10; // rsi
  int v11; // eax
  int v12; // eax
  bool *v13; // r8
  __int64 v14; // rdx
  const unsigned __int16 *v15; // r8
  unsigned __int16 v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+3Ch] [rbp-CCh] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+40h] [rbp-C8h] BYREF
  PCWSTR v20[3]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v21[5]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v21[3] = (unsigned __int16 *)-2LL;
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
    v7 = 163LL;
    goto LABEL_6;
  }
  v6 = ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(packageFamilyName, v17, v5);
  if ( v6 < 0 )
  {
    v7 = 165LL;
    goto LABEL_6;
  }
  if ( !LOBYTE(v17[0]) )
  {
LABEL_12:
    v9 = wcschr(*a1, 0x40u);
    v10 = v9;
    if ( !v9 )
    {
      v6 = -2147024809;
      v7 = 175LL;
      goto LABEL_6;
    }
    memset(v20, 0, sizeof(v20));
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v20,
            *a1,
            v9 - *a1);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v11);
LABEL_25:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      return (unsigned int)v6;
    }
    memset(v21, 0, 24);
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v21,
            v10 + 1,
            0xFFFFFFFFFFFFFFFFuLL);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v12 = ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(v20[0], v17, v13);
      v6 = v12;
      if ( v12 >= 0 )
      {
        if ( LOBYTE(v17[0]) )
          *(_BYTE *)(a2 + 16) = ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
                                  (ClickNoteAppPackagingHelpers::Common *)v20[0],
                                  v21[0],
                                  v15) >= 0;
        v6 = 0;
        goto LABEL_24;
      }
      v14 = 185LL;
    }
    else
    {
      v14 = 181LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)(unsigned int)v12);
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    goto LABEL_25;
  }
  v6 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId((ClickNoteAppPackagingHelpers::Common *)*a1, v8);
  if ( v6 >= 0 )
    return (unsigned int)v6;
  v7 = 169LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
