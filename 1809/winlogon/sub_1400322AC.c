/*
 * XREFs of sub_1400322AC @ 0x1400322AC
 * Callers:
 *     sub_1400321B4 @ 0x1400321B4 (sub_1400321B4.c)
 *     sub_1400324A4 @ 0x1400324A4 (sub_1400324A4.c)
 * Callees:
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

int __fastcall sub_1400322AC(__int64 a1, unsigned int a2, int a3, const BYTE *a4)
{
  int v5; // r14d
  _UNKNOWN **v8; // rax
  void *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  DWORD LastError; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int wYear; // [rsp+30h] [rbp-99h]
  HKEY phkResult; // [rsp+50h] [rbp-79h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-71h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v21[32]; // [rsp+70h] [rbp-59h] BYREF
  _BYTE v22[16]; // [rsp+90h] [rbp-39h] BYREF
  int *v23; // [rsp+A0h] [rbp-29h]
  __int64 v24; // [rsp+A8h] [rbp-21h]
  wchar_t Data[28]; // [rsp+B0h] [rbp-19h] BYREF
  int v26; // [rsp+140h] [rbp+77h] BYREF

  v26 = a3;
  TokenHandle = 0LL;
  v5 = 0;
  phkResult = 0LL;
  GetLocalTime(&SystemTime);
  wYear = SystemTime.wYear;
  sub_1400221D0(
    Data,
    25LL,
    L"%02d::%02d::%02d, %04d/%02d/%02d",
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond);
  if ( a2 - 1 > 1 )
  {
    if ( (unsigned int)dword_1400A5738 > 5
      && (qword_1400A5748 & 0x400000000000LL) != 0
      && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      sub_140052FA0(&dword_1400A5738, &unk_14009082C, 0LL, 0LL, 2, v21, wYear);
    }
  }
  else if ( (unsigned int)dword_1400A5738 > 5
         && (qword_1400A5748 & 0x400000000000LL) != 0
         && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
  {
    sub_140033630(v22, a4);
    v23 = &v26;
    v24 = 4LL;
    sub_140052FA0(&dword_1400A5738, &unk_140090855, 0LL, 0LL, 4, v21, wYear);
  }
  LODWORD(v8) = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( (_DWORD)v8 != -1073741700 )
  {
    if ( !TokenHandle )
      return (int)v8;
LABEL_8:
    LODWORD(v8) = RegCreateKeyW(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
                    &phkResult);
    if ( (_DWORD)v8 )
    {
LABEL_17:
      if ( phkResult )
        LODWORD(v8) = RegCloseKey(phkResult);
      if ( v5 )
        LODWORD(v8) = sub_140019BDC();
      if ( TokenHandle )
        LODWORD(v8) = NtClose(TokenHandle);
      return (int)v8;
    }
    v10 = -1LL;
    if ( a2 )
    {
      if ( a2 != 2 )
        goto LABEL_11;
    }
    else
    {
      v13 = -1LL;
      do
        ++v13;
      while ( Data[v13] );
      RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v13 + 2);
      a4 = (const BYTE *)&pPassword;
      Data[0] = 0;
    }
    v14 = -1LL;
    do
      ++v14;
    while ( Data[v14] );
    RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v14 + 2);
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)&a4[2 * v15] );
    LODWORD(v8) = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, a4, 2 * v15 + 2);
LABEL_11:
    if ( a2 <= 1 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( Data[v11] );
      RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v11 + 2);
      do
        ++v10;
      while ( *(_WORD *)&a4[2 * v10] );
      LODWORD(v8) = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, a4, 2 * v10 + 2);
    }
    goto LABEL_17;
  }
  v9 = *(void **)(a1 + 136);
  if ( v9 )
  {
    if ( ImpersonateLoggedOnUser(v9) )
      goto LABEL_7;
    LastError = GetLastError();
    v8 = &off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LODWORD(v8) = sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
    }
    if ( !LastError )
    {
LABEL_7:
      v5 = 1;
      goto LABEL_8;
    }
  }
  return (int)v8;
}
