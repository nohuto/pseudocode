/*
 * XREFs of GetTempFileNameW @ 0x18007A2B0
 * Callers:
 *     GetTempFileNameA @ 0x1800FF650 (GetTempFileNameA.c)
 * Callees:
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     GetFileAttributesW @ 0x18002F790 (GetFileAttributesW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180091643 (memmove_0.c)
 */

UINT __stdcall GetTempFileNameW(LPCWSTR lpPathName, LPCWSTR lpPrefixString, UINT uUnique, LPWSTR lpTempFileName)
{
  unsigned __int16 v7; // r15
  int v8; // r14d
  int inited; // eax
  unsigned int Length; // ebx
  __int64 v11; // rdi
  DWORD FileAttributesW; // eax
  USHORT v13; // cx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  WCHAR *v16; // rdi
  WCHAR *v17; // r12
  ULONG v18; // ebx
  WCHAR *v19; // rdi
  unsigned __int16 v20; // bx
  int v21; // eax
  unsigned int v22; // ebp
  WCHAR v23; // ax
  HANDLE FileW; // rax
  ULONG v26; // ecx
  ULONG LastErrorValue; // ecx
  bool v28; // zf
  PUCHAR SourceCharacter; // [rsp+40h] [rbp-88h] BYREF
  WCHAR *v30; // [rsp+48h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING v32; // [rsp+60h] [rbp-68h] BYREF
  CHAR String[8]; // [rsp+70h] [rbp-58h] BYREF

  SourceCharacter = 0LL;
  v7 = uUnique;
  v8 = 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
  if ( inited < 0 )
    goto LABEL_28;
  Length = DestinationString.Length;
  if ( !DestinationString.Length || lpPathName[(DestinationString.Length >> 1) - 1] != 92 )
    Length = DestinationString.Length + 2;
  if ( Length > 0x1F0 )
  {
    v26 = 111;
    goto LABEL_32;
  }
  if ( lpTempFileName != lpPathName )
    memmove_0(lpTempFileName, lpPathName, DestinationString.Length);
  v11 = (Length >> 1) - 1;
  lpTempFileName[v11] = 0;
  FileAttributesW = GetFileAttributesW(lpTempFileName);
  if ( FileAttributesW == -1
    && (lpTempFileName[v11] = 92,
        lpTempFileName[(unsigned __int64)Length >> 1] = 0,
        FileAttributesW = GetFileAttributesW(lpTempFileName),
        lpTempFileName[v11] = 0,
        FileAttributesW == -1)
    || (FileAttributesW & 0x10) == 0 )
  {
    v26 = 267;
    goto LABEL_32;
  }
  lpTempFileName[v11] = 92;
  inited = RtlInitUnicodeStringEx(&v32, lpPrefixString);
  if ( inited < 0 )
  {
LABEL_28:
    BaseSetLastNTError(inited);
    return 0;
  }
  v13 = v32.Length;
  if ( v32.Length > 6u )
  {
    v13 = 6;
    v32.Length = 6;
  }
  v14 = Length;
  v15 = v13;
  v16 = &lpTempFileName[v14 >> 1];
  memmove_0(v16, lpPrefixString, v13);
  v17 = &v16[v15 >> 1];
  v18 = v7;
  v30 = v17;
  do
  {
    while ( 1 )
    {
      v19 = v17;
      if ( !v7 )
      {
        if ( v18 )
          v20 = v18 + 1;
        else
          v20 = dword_18026D42C++ + ((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24);
        v21 = v20;
        if ( !v20 )
          v21 = 1;
        v18 = v21;
      }
      RtlIntegerToChar(v18, 0x10u, 5u, String);
      v22 = 0;
      SourceCharacter = (PUCHAR)String;
      do
      {
        v23 = RtlAnsiCharToUnicodeChar(&SourceCharacter);
        *v19 = v23;
        if ( !v23 )
          break;
        ++v19;
        ++v22;
      }
      while ( v22 < 4 );
      memmove_0(v19, L".tmp", 0xAuLL);
      v17 = v30;
      if ( v7 )
        return v18;
      if ( RtlIsDosDeviceName_U(lpTempFileName) )
        break;
      FileW = CreateFileW(lpTempFileName, 0x80000000, 0, 0LL, 1u, 0x80u, 0LL);
      if ( FileW != (HANDLE)-1LL )
      {
        NtClose(FileW);
        return v18;
      }
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue > 0x57 )
      {
        if ( LastErrorValue == 112 || LastErrorValue == 123 || LastErrorValue == 161 )
          return 0;
        if ( LastErrorValue > 0x56F )
        {
          if ( LastErrorValue <= 0x571 )
            return 0;
          v28 = LastErrorValue == 1816;
LABEL_55:
          if ( v28 )
            return 0;
        }
      }
      else
      {
        if ( LastErrorValue == 87 )
          return 0;
        if ( LastErrorValue >= 2 )
        {
          if ( LastErrorValue <= 3 )
            return 0;
          if ( LastErrorValue != 5 )
          {
            if ( LastErrorValue == 19 || LastErrorValue == 53 || LastErrorValue == 65 )
              return 0;
            v28 = LastErrorValue == 82;
            goto LABEL_55;
          }
          if ( NtCurrentTeb()->LastStatusValue != -1073741638 && NtCurrentTeb()->LastStatusValue != -1073741738 )
            return 0;
        }
      }
      if ( (++v8 & 0xFFFF0000) != 0 )
        return 0;
    }
    ++v8;
  }
  while ( (v8 & 0xFFFF0000) == 0 );
  v26 = 123;
LABEL_32:
  RtlSetLastWin32Error(v26);
  return 0;
}
