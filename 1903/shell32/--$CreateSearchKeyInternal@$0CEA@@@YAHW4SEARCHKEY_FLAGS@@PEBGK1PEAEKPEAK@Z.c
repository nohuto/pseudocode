/*
 * XREFs of ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x180538424
 * Callers:
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x1805386BC (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x1805387A8 (-FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z.c)
 *     ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x180538A0C (-ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z.c)
 */

__int64 __fastcall CreateSearchKeyInternal<576>(
        unsigned int a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  const WCHAR *v10; // rsi
  int v11; // r14d
  signed int Error; // ebx
  unsigned int v13; // eax
  DirectUI *v14; // rdi
  DirectUI *v15; // rbx
  LPWSTR v16; // rdi
  WCHAR *v17; // rax
  unsigned int v18; // esi
  LPWSTR v19; // rdx
  __int64 v20; // r8
  WCHAR *v21; // rdx
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int *v25; // [rsp+58h] [rbp-A8h]
  int cchDest[2]; // [rsp+60h] [rbp-A0h]
  LPWSTR v27; // [rsp+68h] [rbp-98h]
  WCHAR lpDestStr[288]; // [rsp+70h] [rbp-90h] BYREF

  v25 = a7;
  *(_QWORD *)cchDest = 576LL;
  *a7 = 0;
  v27 = 0LL;
  v10 = &pszStart;
  if ( IsValidLocaleName(a2) )
    v10 = a2;
  v11 = LCMapStringEx(v10, 0x30410u, a4, -1, lpDestStr, cchDest[0], 0LL, 0LL, 0LL);
  if ( !v11 )
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      v13 = LCMapStringEx(v10, 0x30410u, a4, -1, 0LL, 0, 0LL, 0LL, 0LL);
      v14 = (DirectUI *)v13;
      if ( !v13 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_29;
      }
      v15 = v14;
      if ( (unsigned __int64)v14 < 0x240 )
      {
        v16 = v27;
        LODWORD(v15) = cchDest[0];
      }
      else
      {
        v27 = (LPWSTR)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v27;
        if ( !v27 )
        {
          Error = -2147024882;
          goto LABEL_30;
        }
        *(_QWORD *)cchDest = v15;
      }
      v17 = lpDestStr;
      if ( v16 )
        v17 = v16;
      v11 = LCMapStringEx(v10, 0x30410u, a4, -1, v17, (int)v15, 0LL, 0LL, 0LL);
      if ( v11 )
        goto LABEL_4;
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
      goto LABEL_18;
LABEL_29:
    v16 = v27;
    goto LABEL_30;
  }
LABEL_4:
  Error = 0;
LABEL_18:
  v18 = 0;
  v16 = v27;
  if ( v11 )
  {
    v19 = lpDestStr;
    if ( v27 )
      v19 = v27;
    v18 = ValidateAndCalculateSearchKeyLength(a1, v19, (unsigned int)cchDest[0], &v24, &v23);
    if ( v18 && a6 )
    {
      if ( v18 > a6 )
      {
        v18 = 0;
        Error = -2147024774;
      }
      else
      {
        v21 = lpDestStr;
        if ( v16 )
          v21 = v16;
        FillSearchKeyBuffer(a1, v21, v20, v24, v23, a5, v18);
        *(_BYTE *)(v18 - 1 + a5) = 0;
      }
    }
  }
  *v25 = v18;
LABEL_30:
  CZeroInitNew::operator delete(v16);
  return (unsigned int)Error;
}
