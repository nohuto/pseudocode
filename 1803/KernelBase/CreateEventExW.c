/*
 * XREFs of CreateEventExW @ 0x1800398C0
 * Callers:
 *     CreateEventExA @ 0x180072400 (CreateEventExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180039F80 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateEventExW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // di
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  NTSTATUS v11; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v15[48]; // [rsp+50h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    v11 = -1073741583;
    goto LABEL_11;
  }
  if ( lpName )
    RtlInitUnicodeString(&DestinationString, lpName);
  v8 = BaseFormatObjectAttributes(
         v15,
         lpEventAttributes,
         (unsigned __int64)&DestinationString & -(__int64)(lpName != 0LL),
         &ObjectAttributes);
  if ( v8 < 0
    || (v8 = NtCreateEvent(&EventHandle, dwDesiredAccess, ObjectAttributes, (EVENT_TYPE)((v5 & 1) == 0), (v5 & 2) != 0),
        v8 < 0) )
  {
    v11 = v8;
LABEL_11:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return EventHandle;
}
