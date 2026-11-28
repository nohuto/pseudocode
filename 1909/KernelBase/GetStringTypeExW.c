/*
 * XREFs of GetStringTypeExW @ 0x18003AC80
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x1800427D8 (GetLocHashNode.c)
 *     IsTransientLcid @ 0x18007B084 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // rbx
  __int64 SystemLocaleHashNode; // rax
  __int64 v11; // r10
  DWORD v12; // ebp
  DWORD v13; // ebp
  signed __int64 v14; // rdi
  unsigned int v15; // eax
  signed __int64 v17; // rdi
  unsigned int v18; // eax
  signed __int64 v19; // rdi
  unsigned int v20; // eax
  DWORD v21; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v23; // [rsp+30h] [rbp-D8h] BYREF

  v5 = lpCharType;
  switch ( Locale )
  {
    case 0xC00u:
      goto LABEL_2;
    case 0x800u:
      goto LABEL_17;
    case 0u:
      goto LABEL_2;
    case 0x7Fu:
      SystemLocaleHashNode = gpInvLocHashN;
LABEL_3:
      if ( SystemLocaleHashNode )
        goto LABEL_4;
      goto LABEL_39;
    case 0x400u:
LABEL_2:
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
      goto LABEL_3;
    case 0x1000u:
      if ( gpOneCustomHashNode )
        goto LABEL_4;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_28;
  }
  LocaleName.Buffer = (PWCH)&v23;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode(LocaleName.Buffer, 0) )
    goto LABEL_4;
LABEL_28:
  if ( Locale == *(_DWORD *)GetSystemLocaleHashNode() )
  {
LABEL_17:
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    goto LABEL_3;
  }
LABEL_39:
  if ( !GetLocHashNode(Locale, 0LL)
    && (!(unsigned int)IsTransientLcid(Locale) || !*(_QWORD *)(GetCurrentNlsCache() + 16)) )
  {
    goto LABEL_42;
  }
LABEL_4:
  if ( !lpSrcStr || !cchSrc || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_42:
    v21 = 87;
    goto LABEL_43;
  }
  if ( cchSrc <= -1 )
    cchSrc = NlsStrLenW(lpSrcStr) + 1;
  v11 = cchSrc;
  v12 = dwInfoType - 1;
  if ( !v12 )
  {
    if ( cchSrc > 0 )
    {
      v17 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v18 = *(LPWORD)((char *)v5++ + v17);
        *(v5 - 1) = *(_WORD *)(qword_18026D250
                             + 6LL
                             * *(unsigned __int8 *)((v18 & 0xF)
                                                  + qword_18026D258
                                                  + *(unsigned __int16 *)(qword_18026D258
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v18 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_18026D258 + 2 * ((unsigned __int64)v18 >> 8)) >> 1)))));
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( cchSrc > 0 )
    {
      v14 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v15 = *(LPWORD)((char *)v5++ + v14);
        *(v5 - 1) = *(_WORD *)(qword_18026D250
                             + 6LL
                             * *(unsigned __int8 *)((v15 & 0xF)
                                                  + qword_18026D258
                                                  + *(unsigned __int16 *)(qword_18026D258
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v15 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_18026D258 + 2 * ((unsigned __int64)v15 >> 8)) >> 1))))
                             + 2);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  if ( v13 == 2 )
  {
    if ( cchSrc > 0 )
    {
      v19 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v20 = *(LPWORD)((char *)v5++ + v19);
        *(v5 - 1) = *(_WORD *)(qword_18026D250
                             + 6LL
                             * *(unsigned __int8 *)((v20 & 0xF)
                                                  + qword_18026D258
                                                  + *(unsigned __int16 *)(qword_18026D258
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v20 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_18026D258 + 2 * ((unsigned __int64)v20 >> 8)) >> 1))))
                             + 4);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v21 = 1004;
LABEL_43:
  SetLastError_0(v21);
  return 0;
}
