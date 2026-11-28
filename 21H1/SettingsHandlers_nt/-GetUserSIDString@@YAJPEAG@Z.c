/*
 * XREFs of ?GetUserSIDString@@YAJPEAG@Z @ 0x1800C76B8
 * Callers:
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800C88D0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800C760C (McTemplateU0sqq_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall GetUserSIDString(char *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  signed int LastError; // eax
  signed int v5; // ebx
  PSID v6; // rbx
  signed int v7; // eax
  int v8; // r9d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD ReturnLength; // [rsp+30h] [rbp-138h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-130h] BYREF
  PSID TokenInformation[34]; // [rsp+40h] [rbp-128h] BYREF

  StringSid = 0LL;
  memset_0(TokenInformation, 0, 0x104uLL);
  ReturnLength = 260;
  if ( !GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, TokenInformation, 0x104u, &ReturnLength) )
  {
    LastError = GetLastError();
    v5 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v5 = LastError;
    if ( v5 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v3, v2, (__int64)"GetUserSIDString", 23, v5);
      goto LABEL_24;
    }
  }
  v6 = TokenInformation[0];
  if ( !TokenInformation[0] || !IsValidSid(TokenInformation[0]) )
  {
    v5 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_24;
    v8 = 26;
    goto LABEL_23;
  }
  if ( !ConvertSidToStringSidW(v6, &StringSid) )
  {
    v7 = GetLastError();
    v5 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      v5 = v7;
    if ( v5 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v3, v2, (__int64)"GetUserSIDString", 28, v5);
      goto LABEL_24;
    }
  }
  if ( !StringSid )
  {
    v5 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_24;
    v8 = (_DWORD)StringSid + 29;
LABEL_23:
    McTemplateU0sqq_EventWriteTransfer(v3, v2, (__int64)"GetUserSIDString", v8, 5);
    goto LABEL_24;
  }
  v9 = StringCchCopyW(a1, 260LL, (char *)StringSid);
  v5 = v9;
  if ( v9 < 0 && (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(v11, v10, (__int64)"GetUserSIDString", 31, v9);
LABEL_24:
  CloseHandle((HANDLE)0xFFFFFFFFFFFFFFFCLL);
  LocalFree(StringSid);
  return (unsigned int)v5;
}
