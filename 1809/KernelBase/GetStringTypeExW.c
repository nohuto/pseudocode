/*
 * XREFs of GetStringTypeExW @ 0x180056D30
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // rbx
  HANDLE SystemLocaleHashNode; // rax
  __int64 v11; // r10
  signed __int64 v12; // rdi
  unsigned int v13; // eax
  DWORD v15; // ebp
  signed __int64 v16; // rdi
  unsigned int v17; // eax
  signed __int64 v18; // rdi
  unsigned int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  DWORD v24; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v26; // [rsp+30h] [rbp-D8h] BYREF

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
    LocaleName.Buffer = (PWCH)&v26;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode((char *)LocaleName.Buffer, 0) )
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
        SystemLocaleHashNode = GetCurrentNlsCache(*(__int64 *)&Locale, *(__int64 *)&dwInfoType, (__int64)lpSrcStr)[2];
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
  if ( !GetLocHashNode(Locale, 0) )
  {
    v20 = IsTransientLcid(Locale);
    if ( !v20 || !GetCurrentNlsCache(v22, v21, v23)[2] )
      goto LABEL_44;
  }
LABEL_4:
  if ( !lpSrcStr || !cchSrc || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_44:
    v24 = 87;
    goto LABEL_45;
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
        *(v5 - 1) = *(_WORD *)(qword_1802684B0
                             + 6LL
                             * *(unsigned __int8 *)((v13 & 0xF)
                                                  + qword_1802684B8
                                                  + *(unsigned __int16 *)(qword_1802684B8
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v13 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1802684B8 + 2 * ((unsigned __int64)v13 >> 8)) >> 1))))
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
        *(v5 - 1) = *(_WORD *)(qword_1802684B0
                             + 6LL
                             * *(unsigned __int8 *)((v17 & 0xF)
                                                  + qword_1802684B8
                                                  + *(unsigned __int16 *)(qword_1802684B8
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v17 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1802684B8 + 2 * ((unsigned __int64)v17 >> 8)) >> 1)))));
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
        *(v5 - 1) = *(_WORD *)(qword_1802684B0
                             + 6LL
                             * *(unsigned __int8 *)((v19 & 0xF)
                                                  + qword_1802684B8
                                                  + *(unsigned __int16 *)(qword_1802684B8
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v19 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1802684B8 + 2 * ((unsigned __int64)v19 >> 8)) >> 1))))
                             + 4);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v24 = 1004;
LABEL_45:
  SetLastError_0(v24);
  return 0;
}
