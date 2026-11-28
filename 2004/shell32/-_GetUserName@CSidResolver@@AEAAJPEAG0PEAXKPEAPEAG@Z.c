/*
 * XREFs of ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180055BB0
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x180055720 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x1802AE7C8 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1800BB2B0 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?IsGuestAccountEnabled@@YAHK@Z @ 0x1802AD640 (-IsGuestAccountEnabled@@YAHK@Z.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x1802ADCE8 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z @ 0x1802AE9C8 (-_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z.c)
 *     ?_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z @ 0x1802AEA20 (-_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CSidResolver::_GetUserName(
        CSidResolver *this,
        unsigned __int16 *a2,
        char *a3,
        void *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  WELL_KNOWN_SID_TYPE v6; // ebx
  int Error; // r12d
  int v11; // r14d
  HLOCAL v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbx
  signed __int64 v18; // rsi
  WCHAR *v19; // rcx
  WCHAR v20; // ax
  __int64 v22; // rcx
  unsigned int v23; // ecx
  const unsigned __int16 *v24; // rdi
  __int64 v25; // rdx
  DWORD cbSid; // [rsp+40h] [rbp-C0h] BYREF
  LPBYTE bufptr; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR username; // [rsp+58h] [rbp-A8h]
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+280h] [rbp+180h] BYREF

  v6 = WinNullSid;
  username = a2;
  if ( a6 )
    *a6 = 0LL;
  if ( (a5 & 0xEFFFFFF8) == 0 )
  {
    Error = 0;
    v11 = 1;
    psz[0] = 0;
    if ( !*((_QWORD *)this + 5) )
    {
      cbSid = 68;
      v12 = LocalAlloc(0x40u, 0x44uLL);
      *((_QWORD *)this + 5) = v12;
      if ( v12 )
      {
        if ( !CreateWellKnownSid(WinWorldSid, 0LL, v12, &cbSid) && (int)ResultFromKnownLastError(v14, v13) < 0 )
        {
          LocalFree(*((HLOCAL *)this + 5));
          *((_QWORD *)this + 5) = 0LL;
        }
      }
    }
    v15 = (void *)*((_QWORD *)this + 5);
    if ( v15 && EqualSid(v15, a4) )
    {
LABEL_11:
      if ( !EqualSid(a4, *((PSID *)this + 5)) )
        v11 = 0;
    }
    else
    {
      while ( !IsWellKnownSid(a4, v6) )
      {
        if ( (unsigned int)++v6 >= WinWriteRestrictedCodeSid )
          goto LABEL_11;
      }
    }
    v17 = 260LL;
    if ( (a5 & 6) == 0 )
    {
LABEL_14:
      if ( (a5 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 && Error >= 0 )
          goto LABEL_23;
        Error = 0;
        v18 = a3 - (char *)psz;
        v19 = psz;
        while ( v17 != -2147483386 )
        {
          v20 = *(WCHAR *)((char *)v19 + v18);
          if ( !v20 )
            break;
          *v19++ = v20;
          if ( !--v17 )
          {
            --v19;
            Error = -2147024774;
            break;
          }
        }
        *v19 = 0;
      }
      if ( Error < 0 )
        return (unsigned int)Error;
LABEL_23:
      if ( a6 )
        return (unsigned int)SHStrDupW(psz, a6);
      return (unsigned int)Error;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v16, &ResolveUserNames_FriendlyNameLookup_Start);
    Error = -2147467259;
    if ( CSidResolver::_IsHomeGroupSID(this, a4) && LoadStringW(g_hinst, 0x230Eu, Buffer, 260) )
    {
      Error = 0;
LABEL_52:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v22, &ResolveUserNames_FriendlyNameLookup_Stop);
      if ( Error >= 0 )
      {
        if ( v11 || (a5 & 4) == 0 )
          Error = StringCchCopyW(psz, 0x104uLL, Buffer);
        else
          Error = StringCchPrintfW(psz, 0x104uLL, L"%s (%s)", Buffer, a3);
      }
      goto LABEL_14;
    }
    if ( CSidResolver::_IsEveryoneSID(this, a4)
      && (unsigned int)IsOS_OS_DOMAINMEMBER()
      && !(unsigned int)IsGuestAccountEnabled(v23)
      && LoadStringW(g_hinst, 0x230Cu, Buffer, 260) )
    {
      Error = 0;
      goto LABEL_52;
    }
    v24 = username;
    if ( NetUserGetInfo(0LL, username, 2u, &bufptr) || !bufptr )
    {
      if ( !(unsigned int)IsOS_OS_DOMAINMEMBER() || !SHIsCurrentAccountDomainUser() )
        goto LABEL_50;
      cbSid = 260;
      if ( TranslateNameW((LPCWSTR)a3, NameSamCompatible, NameDisplay, Buffer, &cbSid) )
      {
        Error = 0;
        goto LABEL_52;
      }
      Error = ResultFromKnownLastError(v22, v25);
    }
    else
    {
      Error = StringCchCopyW(Buffer, 0x104uLL, *((const unsigned __int16 **)bufptr + 8));
      if ( !Buffer[0] )
        Error = StringCchCopyW(Buffer, 0x104uLL, v24);
      NetApiBufferFree(bufptr);
    }
    if ( Error >= 0 )
      goto LABEL_52;
LABEL_50:
    if ( v11 )
      Error = StringCchCopyW(Buffer, 0x104uLL, v24);
    goto LABEL_52;
  }
  return 2147942487LL;
}
