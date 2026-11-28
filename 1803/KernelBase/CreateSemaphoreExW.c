/*
 * XREFs of CreateSemaphoreExW @ 0x180039C90
 * Callers:
 *     CreateSemaphoreW @ 0x18006B270 (CreateSemaphoreW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180039F80 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateSemaphoreExW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  NTSTATUS v10; // eax
  ULONG v11; // ecx
  NTSTATUS v13; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v17[48]; // [rsp+50h] [rbp-38h] BYREF

  if ( dwFlags )
  {
    v13 = -1073741581;
    goto LABEL_12;
  }
  if ( lpName )
    RtlInitUnicodeString(&DestinationString, lpName);
  v10 = BaseFormatObjectAttributes(
          v17,
          lpSemaphoreAttributes,
          (unsigned __int64)&DestinationString & -(__int64)(lpName != 0LL),
          &ObjectAttributes);
  if ( v10 < 0
    || (v10 = NtCreateSemaphore(&SemaphoreHandle, dwDesiredAccess, ObjectAttributes, lInitialCount, lMaximumCount),
        v10 < 0) )
  {
    v13 = v10;
LABEL_12:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  if ( v10 == 0x40000000 )
    v11 = 183;
  else
    v11 = 0;
  RtlSetLastWin32Error(v11);
  return SemaphoreHandle;
}
