/*
 * XREFs of ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180053E20
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800528B4 (QueryUserAssocAndVerifyHash.c)
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18007BBE0 (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800543D0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     MD5Final_DUP @ 0x1800544C4 (MD5Final_DUP.c)
 *     MD5Update_DUP @ 0x180054630 (MD5Update_DUP.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180055200 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800555A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x18009B868 (-EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall HashAssociation(char *a1, char *a2, char *a3, const struct _SYSTEMTIME *a4, unsigned __int16 **a5)
{
  unsigned __int64 v9; // r14
  int v10; // eax
  int LastError; // r15d
  LPWSTR v12; // r13
  unsigned __int64 v13; // rdx
  LPWSTR v14; // rcx
  signed __int64 v15; // rsi
  WCHAR v16; // ax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rdx
  WCHAR *v20; // rcx
  char *v21; // rbx
  WCHAR v22; // ax
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // rdx
  WCHAR *v27; // rcx
  char *v28; // rdi
  WCHAR v29; // ax
  const char *v30; // r9
  int v31; // eax
  unsigned __int64 v32; // rbx
  unsigned int v33; // r12d
  int v34; // eax
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // rcx
  WCHAR *v37; // r8
  char *v38; // r9
  WCHAR v39; // ax
  WCHAR *v40; // rdi
  unsigned __int64 v41; // r10
  __int64 v42; // r8
  __int64 v43; // rax
  char *v44; // r9
  __int16 v45; // dx
  __int64 v46; // rbx
  unsigned int v47; // ebx
  HashAlgorithms::PatentHashBase *v48; // rcx
  int v49; // ebx
  unsigned __int16 **v50; // rdi
  unsigned __int64 v51; // rbx
  wchar_t *v52; // rax
  __int64 v54; // rdx
  unsigned __int64 v55; // r9
  DWORD dwLowDateTime; // [rsp+20h] [rbp-E0h]
  int *v57; // [rsp+20h] [rbp-E0h]
  int v58; // [rsp+20h] [rbp-E0h]
  LPWSTR lpsz; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v60; // [rsp+48h] [rbp-B8h]
  __int64 v61; // [rsp+50h] [rbp-B0h]
  _FILETIME FileTime; // [rsp+58h] [rbp-A8h] BYREF
  void **v63; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 **v64; // [rsp+68h] [rbp-98h]
  int v65[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v66; // [rsp+80h] [rbp-80h] BYREF
  int v67; // [rsp+88h] [rbp-78h]
  int v68; // [rsp+8Ch] [rbp-74h]
  int v69; // [rsp+90h] [rbp-70h]
  int v70; // [rsp+94h] [rbp-6Ch]
  char v71[64]; // [rsp+98h] [rbp-68h] BYREF
  char v72[24]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 v73[32]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v64 = a5;
  lpsz = 0LL;
  v60 = 0LL;
  *a5 = 0LL;
  v61 = 0LL;
  if ( a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a2[2 * v9] );
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &lpsz,
            v9);
    LastError = v10;
    if ( v10 < 0 )
    {
      v54 = 161LL;
      goto LABEL_141;
    }
    v12 = lpsz;
    v13 = v9 + 1;
    if ( v9 > 0x7FFFFFFE )
    {
      if ( v9 != -1LL )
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
          goto LABEL_85;
      }
      if ( v13 )
        goto LABEL_12;
LABEL_85:
      --v14;
LABEL_12:
      *v14 = 0;
    }
    v60 = v9;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
    v9 = v60;
    v12 = lpsz;
  }
  if ( a1 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( *(_WORD *)&a1[2 * v17] );
  }
  else
  {
    v17 = 0LL;
  }
  if ( a1 )
  {
    if ( v9 == -1LL )
    {
      if ( v12 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( v12[v9] );
        v60 = v9;
      }
      else
      {
        v9 = 0LL;
        v60 = 0LL;
      }
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &lpsz,
            v9 + v17);
    LastError = v10;
    if ( v10 < 0 )
    {
      v54 = 162LL;
      goto LABEL_141;
    }
    v18 = v60;
    v19 = v17 + 1;
    v12 = lpsz;
    v20 = &lpsz[v60];
    if ( v17 > 0x7FFFFFFE )
    {
      if ( v17 == -1LL )
        goto LABEL_28;
    }
    else
    {
      v21 = (char *)(a1 - (char *)v20);
      while ( v19 != 1 )
      {
        v22 = *(WCHAR *)((char *)v20 + (_QWORD)v21);
        if ( !v22 )
          break;
        *v20++ = v22;
        if ( !--v19 )
          goto LABEL_96;
      }
      if ( v19 )
        goto LABEL_27;
LABEL_96:
      --v20;
    }
LABEL_27:
    *v20 = 0;
LABEL_28:
    v9 = v17 + v18;
    v60 = v9;
  }
  v23 = -1LL;
  if ( a3 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( *(_WORD *)&a3[2 * v24] );
  }
  else
  {
    v24 = 0LL;
  }
  if ( a3 )
  {
    if ( v9 == -1LL )
    {
      if ( v12 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( v12[v9] );
      }
      else
      {
        v9 = 0LL;
      }
      v60 = v9;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &lpsz,
            v9 + v24);
    LastError = v10;
    if ( v10 >= 0 )
    {
      v25 = v60;
      v26 = v24 + 1;
      v12 = lpsz;
      v27 = &lpsz[v60];
      if ( v24 > 0x7FFFFFFE )
      {
        if ( v24 == -1LL )
          goto LABEL_43;
      }
      else
      {
        v28 = (char *)(a3 - (char *)v27);
        while ( v26 != 1 )
        {
          v29 = *(WCHAR *)((char *)v27 + (_QWORD)v28);
          if ( !v29 )
            break;
          *v27++ = v29;
          if ( !--v26 )
            goto LABEL_107;
        }
        if ( v26 )
          goto LABEL_42;
LABEL_107:
        --v27;
      }
LABEL_42:
      *v27 = 0;
LABEL_43:
      v9 = v24 + v25;
      v60 = v9;
      goto LABEL_44;
    }
    v54 = 163LL;
LABEL_141:
    v55 = (unsigned int)v10;
    goto LABEL_142;
  }
LABEL_44:
  if ( !SystemTimeToFileTime(a4, &FileTime) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x8C,
                  (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
                  v30);
    v33 = 0;
    goto LABEL_60;
  }
  dwLowDateTime = FileTime.dwLowDateTime;
  v31 = StringCchPrintfW(v73, 0x11uLL, L"%08x%08x", FileTime.dwHighDateTime);
  LastError = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v31,
      dwLowDateTime);
    v33 = 0;
    goto LABEL_60;
  }
  v32 = -1LL;
  do
    ++v32;
  while ( v73[v32] );
  if ( v9 == -1LL )
  {
    if ( !v12 )
    {
      v33 = 0;
      v9 = 0LL;
      v60 = 0LL;
      goto LABEL_50;
    }
    v9 = -1LL;
    do
      ++v9;
    while ( v12[v9] );
    v60 = v9;
  }
  v33 = 0;
LABEL_50:
  v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          &lpsz,
          v9 + v32);
  v12 = lpsz;
  LastError = v34;
  if ( v34 >= 0 )
  {
    v35 = v60;
    v36 = v32 + 1;
    v37 = &lpsz[v60];
    if ( v32 > 0x7FFFFFFE )
    {
      if ( v32 == -1LL )
        goto LABEL_59;
    }
    else
    {
      v38 = (char *)((char *)v73 - (char *)v37);
      while ( v36 != 1 )
      {
        v39 = *(WCHAR *)((char *)v37 + (_QWORD)v38);
        if ( !v39 )
          break;
        *v37++ = v39;
        if ( !--v36 )
          goto LABEL_118;
      }
      if ( v36 )
        goto LABEL_58;
LABEL_118:
      --v37;
    }
LABEL_58:
    *v37 = 0;
LABEL_59:
    v9 = v32 + v35;
    v60 = v9;
    goto LABEL_60;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x90,
    (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)v34,
    dwLowDateTime);
  v9 = v60;
LABEL_60:
  if ( LastError < 0 )
  {
    v55 = (unsigned int)LastError;
    v54 = 164LL;
LABEL_142:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v54,
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)v55,
      dwLowDateTime);
    v33 = LastError;
    goto LABEL_79;
  }
  if ( v9 == -1LL )
  {
    if ( v12 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v12[v9] );
      v60 = v9;
    }
    else
    {
      v9 = 0LL;
      v60 = 0LL;
    }
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          &lpsz,
          v9 + 82);
  LastError = v10;
  if ( v10 < 0 )
  {
    v54 = 165LL;
    goto LABEL_141;
  }
  v40 = lpsz;
  v41 = v60;
  v42 = 83LL;
  v43 = (__int64)&lpsz[v60];
  v44 = (char *)L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}" - v43;
  while ( v42 != 1 )
  {
    v45 = *(_WORD *)&v44[v43];
    if ( !v45 )
      break;
    *(_WORD *)v43 = v45;
    --v42;
    v43 += 2LL;
  }
  if ( !v42 )
    v43 -= 2LL;
  *(_WORD *)v43 = 0;
  LODWORD(v43) = v41 + 82;
  v60 = v41 + 82;
  v46 = v41 + 82;
  if ( v41 == -83LL )
  {
    if ( v40 )
    {
      v43 = -1LL;
      do
        ++v43;
      while ( v40[v43] );
      v46 = v43;
    }
    else
    {
      v43 = 0LL;
      v46 = 0LL;
    }
    v60 = v43;
  }
  CharLowerBuffW(v40, v43);
  v63 = &HashAlgorithms::PatentHash::`vftable';
  if ( v46 == -1 )
  {
    if ( v40 )
    {
      v46 = -1LL;
      do
        ++v46;
      while ( v40[v46] );
    }
    else
    {
      LODWORD(v46) = 0;
    }
  }
  v47 = 2 * v46 + 2;
  memset_0(v71, 0, 0x50uLL);
  v66 = 0LL;
  v67 = 1732584193;
  v68 = -271733879;
  v69 = -1732584194;
  v70 = 271733878;
  MD5Update_DUP(&v66, v40, v47);
  MD5Final_DUP(&v66);
  v57 = v65;
  *(_QWORD *)v65 = 0LL;
  v49 = ((__int64 (__fastcall *)(void ***, WCHAR *, _QWORD, char *))*v63)(&v63, v40, v47, v72);
  if ( v49 < 0
    || (v49 = HashAlgorithms::PatentHashBase::EncodeBase64(v48, v65, 8u, v73, 0x20u, (unsigned int *)&FileTime), v49 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v49,
      (int)v57);
    v33 = v49;
    goto LABEL_139;
  }
  do
    ++v23;
  while ( v73[v23] );
  v50 = v64;
  v51 = v23 + 1;
  *v64 = 0LL;
  if ( v23 + 1 < v23 )
  {
    v33 = -2147024362;
    goto LABEL_137;
  }
  if ( is_mul_ok(v51, 2uLL) )
  {
    v52 = (wchar_t *)CoTaskMemAlloc(2 * v51);
    *v50 = v52;
    if ( !v52 )
    {
      v33 = -2147024882;
      goto LABEL_137;
    }
    StringCchCopyNExW(v52, v23 + 1, v73, v23, 0LL, 0LL, 0x300u);
  }
  else
  {
    v33 = -2147024362;
  }
  if ( (v33 & 0x80000000) != 0 )
  {
LABEL_137:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)v33,
      (int)v57);
LABEL_139:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)v33,
      v58);
  }
LABEL_79:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&lpsz);
  return v33;
}
