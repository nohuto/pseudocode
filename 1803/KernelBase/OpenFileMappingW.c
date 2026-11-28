/*
 * XREFs of OpenFileMappingW @ 0x180039BB0
 * Callers:
 *     OutputDebugStringA @ 0x180038C50 (OutputDebugStringA.c)
 *     OpenFileMappingFromApp @ 0x1800E7D90 (OpenFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180039F80 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall OpenFileMappingW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  NTSTATUS v5; // eax
  NTSTATUS v6; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-68h] BYREF
  int v9; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+38h] [rbp-50h]
  int v11; // [rsp+40h] [rbp-48h]
  _BYTE v12[64]; // [rsp+48h] [rbp-40h] BYREF
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE SectionHandle; // [rsp+A8h] [rbp+20h] BYREF

  if ( !lpName )
  {
    v6 = -1073741811;
    goto LABEL_10;
  }
  if ( bInheritHandle )
  {
    v10 = 0LL;
    v9 = 24;
    v11 = 1;
  }
  RtlInitUnicodeString(&DestinationString, lpName);
  v5 = BaseFormatObjectAttributes(
         v12,
         (unsigned __int64)&v9 & -(__int64)bInheritHandle,
         &DestinationString,
         &ObjectAttributes);
  if ( v5 < 0 )
    goto LABEL_9;
  if ( dwDesiredAccess == 1 )
  {
    dwDesiredAccess = 4;
  }
  else if ( (dwDesiredAccess & 0x20) != 0 )
  {
    dwDesiredAccess = dwDesiredAccess & 0xFFFFFFD7 | 8;
  }
  v5 = NtOpenSection(&SectionHandle, dwDesiredAccess, ObjectAttributes);
  if ( v5 < 0 )
  {
LABEL_9:
    v6 = v5;
LABEL_10:
    BaseSetLastNTError(v6);
    return 0LL;
  }
  return SectionHandle;
}
