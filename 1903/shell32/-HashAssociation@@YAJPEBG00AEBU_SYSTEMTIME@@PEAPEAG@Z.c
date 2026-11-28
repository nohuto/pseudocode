/*
 * XREFs of ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800610A0
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180033E0C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     QueryUserAssocAndVerifyHash @ 0x180065B58 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180060F70 (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800613FC (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006142C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180061528 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
  unsigned __int64 v18; // rdx
  __int64 v19; // r9
  WCHAR *v20; // rcx
  char *v21; // rdi
  WCHAR v22; // ax
  unsigned __int64 v23; // rdx
  __int64 v24; // r9
  WCHAR *v25; // rcx
  char *v26; // rsi
  WCHAR v27; // ax
  __int64 v28; // r10
  __int64 v29; // rdx
  WCHAR *v30; // rax
  char *v31; // r9
  __int64 v32; // rcx
  WCHAR v33; // r8
  __int64 v35; // rdx
  LPWSTR lpsz; // [rsp+20h] [rbp-38h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-30h]
  __int64 v38; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]

  v8 = -1LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v38 = 0LL;
  *a5 = 0LL;
  if ( a2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a2[2 * v10] );
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &lpsz,
            v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      v35 = 159LL;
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
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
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
            v17 + *(_QWORD *)cchLength);
    v12 = v11;
    if ( v11 < 0 )
    {
      v35 = 160LL;
      goto LABEL_71;
    }
    v18 = v17 + 1;
    v19 = *(_QWORD *)cchLength;
    v20 = &lpsz[*(_QWORD *)cchLength];
    if ( v17 > 0x7FFFFFFE )
    {
      if ( v17 == -1LL )
        goto LABEL_26;
    }
    else
    {
      v21 = (char *)(a1 - (char *)v20);
      while ( v18 != 1 )
      {
        v22 = *(WCHAR *)((char *)v20 + (_QWORD)v21);
        if ( !v22 )
          break;
        *v20++ = v22;
        if ( !--v18 )
          goto LABEL_57;
      }
      if ( v18 )
        goto LABEL_25;
LABEL_57:
      --v20;
    }
LABEL_25:
    *v20 = 0;
LABEL_26:
    *(_QWORD *)cchLength = v17 + v19;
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
            v8 + *(_QWORD *)cchLength);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v23 = v8 + 1;
      v24 = *(_QWORD *)cchLength;
      v25 = &lpsz[*(_QWORD *)cchLength];
      if ( v8 > 0x7FFFFFFE )
      {
        if ( v8 == -1LL )
          goto LABEL_39;
      }
      else
      {
        v26 = (char *)(a3 - (char *)v25);
        while ( v23 != 1 )
        {
          v27 = *(WCHAR *)((char *)v25 + (_QWORD)v26);
          if ( !v27 )
            break;
          *v25++ = v27;
          if ( !--v23 )
            goto LABEL_63;
        }
        if ( v23 )
          goto LABEL_38;
LABEL_63:
        --v25;
      }
LABEL_38:
      *v25 = 0;
LABEL_39:
      *(_QWORD *)cchLength = v8 + v24;
      goto LABEL_40;
    }
    v35 = 161LL;
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v11,
      (int)lpsz);
    goto LABEL_49;
  }
LABEL_40:
  v11 = ConcatenateFileTime(a4, &lpsz);
  v12 = v11;
  if ( v11 < 0 )
  {
    v35 = 162LL;
    goto LABEL_71;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          &lpsz,
          *(_QWORD *)cchLength + 82LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v35 = 163LL;
    goto LABEL_71;
  }
  v28 = *(_QWORD *)cchLength;
  v29 = 83LL;
  v30 = &lpsz[*(_QWORD *)cchLength];
  v31 = (char *)((char *)L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}"
               - (char *)v30);
  while ( 1 )
  {
    v32 = v29 - 1;
    if ( v29 == 1 )
      break;
    v33 = *(WCHAR *)((char *)v30 + (_QWORD)v31);
    if ( !v33 )
      break;
    *v30 = v33;
    --v29;
    ++v30;
    if ( !v32 )
      goto LABEL_68;
  }
  if ( v29 )
    goto LABEL_48;
LABEL_68:
  --v30;
LABEL_48:
  *v30 = 0;
  *(_QWORD *)cchLength = v28 + 82;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  v11 = ComputeHashFromString(&lpsz, a5);
  v12 = v11;
  if ( v11 < 0 )
  {
    v35 = 166LL;
    goto LABEL_71;
  }
LABEL_49:
  if ( lpsz )
    CoTaskMemFree(lpsz);
  return v12;
}
