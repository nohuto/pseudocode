/*
 * XREFs of ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x18044CD28
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180120368 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x18044D5BC (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180031430 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 */

__int64 __fastcall SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // ebx
  wchar_t *v8; // rdi
  wchar_t *v9; // rax
  int v10; // eax
  int v11; // edi
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rdi
  __int64 v17; // r15
  unsigned __int64 v18; // rax
  int v19; // eax
  int v20; // edi
  __int64 v21; // r9
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rdi
  unsigned __int16 *v25; // rsi
  __int64 v27; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v28; // [rsp+28h] [rbp-38h]
  __int64 v29; // [rsp+30h] [rbp-30h]
  void *v30; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v31; // [rsp+40h] [rbp-20h]
  __int64 v32; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v4 = 0;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v8 = wcschr(Str, 0x21u);
  v9 = wcschr(Str, 0x3Au);
  if ( !v8 || !v9 || v8 > v9 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\secondarytileidentifierhelpers.h",
      (const char *)0x80070057LL);
    return v4;
  }
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v27,
          (__int64)Str,
          0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 45LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\secondarytileidentifierhelpers.h",
      (const char *)v12);
    v4 = v11;
    goto LABEL_24;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v27);
  v16 = v28;
  if ( v14 >= v28 )
  {
    v11 = -2147467259;
    v13 = 46LL;
    v12 = 2147500037LL;
    goto LABEL_23;
  }
  v17 = v27;
  v18 = v28 - v14;
  if ( v15 < v28 - v14 )
    v18 = v15;
  if ( v18 )
  {
    v16 = v28 - v18;
    memmove_0((void *)(v27 + 2 * v14), (const void *)(v27 + 2 * (v14 + v18)), 2 * (v28 - v18 - v14));
    v28 = v16;
  }
  *(_WORD *)(v17 + 2 * v16) = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v30,
          (__int64)Str,
          0xFFFFFFFFFFFFFFFFuLL);
  v20 = v19;
  if ( v19 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v30);
    v24 = v31;
    if ( v31 )
    {
      v25 = (unsigned __int16 *)v30;
      if ( v23 >= v31 )
        v23 = v31;
      if ( v23 )
      {
        v24 = v31 - v23;
        memmove_0(v30, (char *)v30 + 2 * v23, 2 * (v31 - v23));
      }
      v25[v24] = 0;
      *(_QWORD *)a2 = v17;
      *a3 = v25;
      v27 = 0LL;
      v29 = 0LL;
      v28 = 0LL;
      v30 = 0LL;
      v32 = 0LL;
      v31 = 0LL;
      goto LABEL_21;
    }
    v20 = -2147467259;
    v22 = 50LL;
    v21 = 2147500037LL;
  }
  else
  {
    v21 = (unsigned int)v19;
    v22 = 49LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\secondarytileidentifierhelpers.h",
    (const char *)v21);
  v4 = v20;
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return v4;
}
