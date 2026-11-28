/*
 * XREFs of ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800A8BB0
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x18006765C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800AC32C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800A8A84 (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A8F0C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800A8F3C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1800A9038 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 */

__int64 __fastcall HashAssociation(char *a1, char *a2, char *a3, const struct _SYSTEMTIME *a4, unsigned __int16 **a5)
{
  unsigned __int64 v8; // r13
  unsigned __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // r15d
  unsigned __int64 v13; // rcx
  LPWSTR v14; // r8
  signed __int64 v15; // r14
  WCHAR v16; // ax
  unsigned __int64 v17; // rbx
  __int64 v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // r9
  WCHAR *v21; // rcx
  char *v22; // rdi
  WCHAR v23; // ax
  __int64 v24; // r8
  unsigned __int64 v25; // rdx
  __int64 v26; // r9
  WCHAR *v27; // rcx
  char *v28; // rsi
  WCHAR v29; // ax
  __int64 v30; // r8
  __int64 v31; // r10
  __int64 v32; // rdx
  WCHAR *v33; // rax
  char *v34; // r9
  __int64 v35; // rcx
  WCHAR v36; // r8
  __int64 v38; // rdx
  LPWSTR lpsz; // [rsp+20h] [rbp-38h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-30h]
  __int64 v41; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]

  v8 = -1LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v41 = 0LL;
  *a5 = 0LL;
  if ( a2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a2[2 * v10] );
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &lpsz,
            v10,
            a3);
    v12 = v11;
    if ( v11 < 0 )
    {
      v38 = 159LL;
      goto LABEL_71;
    }
    v13 = v10 + 1;
    if ( v10 > 0x7FFFFFFE )
    {
      if ( v10 != -1LL )
        *lpsz = 0;
    }
    else
    {
      v14 = lpsz;
      v15 = a2 - (char *)lpsz;
      while ( v13 != 1 )
      {
        v16 = *(LPWSTR)((char *)v14 + v15);
        if ( !v16 )
          break;
        *v14++ = v16;
        if ( !--v13 )
          goto LABEL_52;
      }
      if ( v13 )
        goto LABEL_12;
LABEL_52:
      --v14;
LABEL_12:
      *v14 = 0;
    }
    *(_QWORD *)cchLength = v10;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  }
  if ( a1 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( *(_WORD *)&a1[2 * v17] );
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &lpsz,
            v17 + *(_QWORD *)cchLength,
            v18);
    v12 = v11;
    if ( v11 < 0 )
    {
      v38 = 160LL;
      goto LABEL_71;
    }
    v19 = v17 + 1;
    v20 = *(_QWORD *)cchLength;
    v21 = &lpsz[*(_QWORD *)cchLength];
    if ( v17 > 0x7FFFFFFE )
    {
      if ( v17 == -1LL )
        goto LABEL_26;
    }
    else
    {
      v22 = (char *)(a1 - (char *)v21);
      while ( v19 != 1 )
      {
        v23 = *(WCHAR *)((char *)v21 + (_QWORD)v22);
        if ( !v23 )
          break;
        *v21++ = v23;
        if ( !--v19 )
          goto LABEL_57;
      }
      if ( v19 )
        goto LABEL_25;
LABEL_57:
      --v21;
    }
LABEL_25:
    *v21 = 0;
LABEL_26:
    *(_QWORD *)cchLength = v17 + v20;
  }
  if ( a3 )
  {
    do
      ++v8;
    while ( *(_WORD *)&a3[2 * v8] );
  }
  else
  {
    v8 = 0LL;
  }
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &lpsz,
            v8 + *(_QWORD *)cchLength,
            v24);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v25 = v8 + 1;
      v26 = *(_QWORD *)cchLength;
      v27 = &lpsz[*(_QWORD *)cchLength];
      if ( v8 > 0x7FFFFFFE )
      {
        if ( v8 == -1LL )
          goto LABEL_39;
      }
      else
      {
        v28 = (char *)(a3 - (char *)v27);
        while ( v25 != 1 )
        {
          v29 = *(WCHAR *)((char *)v27 + (_QWORD)v28);
          if ( !v29 )
            break;
          *v27++ = v29;
          if ( !--v25 )
            goto LABEL_63;
        }
        if ( v25 )
          goto LABEL_38;
LABEL_63:
        --v27;
      }
LABEL_38:
      *v27 = 0;
LABEL_39:
      *(_QWORD *)cchLength = v8 + v26;
      goto LABEL_40;
    }
    v38 = 161LL;
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_49;
  }
LABEL_40:
  v11 = ConcatenateFileTime(a4, &lpsz);
  v12 = v11;
  if ( v11 < 0 )
  {
    v38 = 162LL;
    goto LABEL_71;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          &lpsz,
          *(_QWORD *)cchLength + 82LL,
          v30);
  v12 = v11;
  if ( v11 < 0 )
  {
    v38 = 163LL;
    goto LABEL_71;
  }
  v31 = *(_QWORD *)cchLength;
  v32 = 83LL;
  v33 = &lpsz[*(_QWORD *)cchLength];
  v34 = (char *)((char *)L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}"
               - (char *)v33);
  while ( 1 )
  {
    v35 = v32 - 1;
    if ( v32 == 1 )
      break;
    v36 = *(WCHAR *)((char *)v33 + (_QWORD)v34);
    if ( !v36 )
      break;
    *v33 = v36;
    --v32;
    ++v33;
    if ( !v35 )
      goto LABEL_68;
  }
  if ( v32 )
    goto LABEL_48;
LABEL_68:
  --v33;
LABEL_48:
  *v33 = 0;
  *(_QWORD *)cchLength = v31 + 82;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  v11 = ComputeHashFromString(&lpsz, a5);
  v12 = v11;
  if ( v11 < 0 )
  {
    v38 = 166LL;
    goto LABEL_71;
  }
LABEL_49:
  if ( lpsz )
    CoTaskMemFree(lpsz);
  return v12;
}
