/*
 * XREFs of GetStringTypeExW @ 0x180046C70
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // rbx
  HANDLE SystemLocaleHashNode; // rax
  __int64 v11; // r10
  signed __int64 v12; // rdi
  __int16 v13; // r8
  DWORD v15; // ebp
  signed __int64 v16; // rdi
  __int16 v17; // r8
  signed __int64 v18; // rdi
  __int16 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  DWORD v22; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v24; // [rsp+30h] [rbp-D8h] BYREF

  v5 = lpCharType;
  if ( Locale == 3072 )
    goto LABEL_2;
  if ( Locale == 2048 )
    goto LABEL_27;
  if ( Locale > 0x800 )
  {
    if ( Locale == 4096 )
    {
      if ( gpOneCustomHashNode )
        goto LABEL_4;
    }
    else if ( Locale != 5120 )
    {
      goto LABEL_26;
    }
    LocaleName.Buffer = (PWCH)&v24;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode(LocaleName.Buffer, 0) )
      goto LABEL_4;
  }
  else
  {
    switch ( Locale )
    {
      case 0u:
        goto LABEL_2;
      case 0x7Fu:
        SystemLocaleHashNode = (HANDLE)gpInvLocHashN;
        goto LABEL_3;
      case 0x400u:
LABEL_2:
        SystemLocaleHashNode = GetCurrentNlsCache(*(__int64 *)&Locale, *(__int64 *)&dwInfoType)[2];
        goto LABEL_3;
    }
  }
LABEL_26:
  if ( Locale == *(_DWORD *)GetSystemLocaleHashNode() )
  {
LABEL_27:
    SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode();
LABEL_3:
    if ( SystemLocaleHashNode )
      goto LABEL_4;
  }
  if ( !GetLocHashNode(Locale, 0) && (!(unsigned int)IsTransientLcid(Locale) || !GetCurrentNlsCache(v21, v20)[2]) )
    goto LABEL_43;
LABEL_4:
  if ( !lpSrcStr || !cchSrc || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_43:
    v22 = 87;
    goto LABEL_44;
  }
  if ( cchSrc <= -1 )
    cchSrc = NlsStrLenW(lpSrcStr) + 1;
  v11 = cchSrc;
  if ( dwInfoType == 2 )
  {
    if ( cchSrc > 0 )
    {
      v12 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v13 = *(LPWORD)((char *)v5++ + v12);
        *(v5 - 1) = *(_WORD *)(qword_18023F550
                             + 6LL
                             * *(unsigned __int8 *)((v13 & 0xF)
                                                  + (unsigned int)*(unsigned __int16 *)(qword_18023F558
                                                                                      + 2
                                                                                      * (((unsigned __int64)(unsigned __int8)v13 >> 4)
                                                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_18023F558 + 2LL * HIBYTE(v13)) >> 1)))
                                                  + qword_18023F558)
                             + 2);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v15 = dwInfoType - 1;
  if ( !v15 )
  {
    if ( cchSrc > 0 )
    {
      v16 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v17 = *(LPWORD)((char *)v5++ + v16);
        *(v5 - 1) = *(_WORD *)(qword_18023F550
                             + 6LL
                             * *(unsigned __int8 *)((v17 & 0xF)
                                                  + (unsigned int)*(unsigned __int16 *)(qword_18023F558
                                                                                      + 2
                                                                                      * (((unsigned __int64)(unsigned __int8)v17 >> 4)
                                                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_18023F558 + 2LL * HIBYTE(v17)) >> 1)))
                                                  + qword_18023F558));
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  if ( v15 == 3 )
  {
    if ( cchSrc > 0 )
    {
      v18 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v19 = *(LPWORD)((char *)v5++ + v18);
        *(v5 - 1) = *(_WORD *)(qword_18023F550
                             + 6LL
                             * *(unsigned __int8 *)((v19 & 0xF)
                                                  + (unsigned int)*(unsigned __int16 *)(qword_18023F558
                                                                                      + 2
                                                                                      * (((unsigned __int64)(unsigned __int8)v19 >> 4)
                                                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_18023F558 + 2LL * HIBYTE(v19)) >> 1)))
                                                  + qword_18023F558)
                             + 4);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v22 = 1004;
LABEL_44:
  SetLastError_0(v22);
  return 0;
}
