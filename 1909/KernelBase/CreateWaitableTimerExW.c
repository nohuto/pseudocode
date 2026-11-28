/*
 * XREFs of CreateWaitableTimerExW @ 0x18006B550
 * Callers:
 *     CreateWaitableTimerW @ 0x18006B530 (CreateWaitableTimerW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x1800361B0 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateWaitableTimerExW(
        LPSECURITY_ATTRIBUTES lpTimerAttributes,
        LPCWSTR lpTimerName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // bl
  _UNICODE_STRING *p_DestinationString; // r8
  int v8; // eax
  ULONG v9; // ecx
  NTSTATUS v11; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE TimerHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v15[48]; // [rsp+50h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    v11 = -1073741583;
    goto LABEL_16;
  }
  if ( lpTimerName )
  {
    RtlInitUnicodeString(&DestinationString, lpTimerName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v8 = BaseFormatObjectAttributes(
         (__int64)v15,
         (__int64)lpTimerAttributes,
         (__int64)p_DestinationString,
         &ObjectAttributes);
  if ( v8 < 0
    || ((v5 & 2) != 0
      ? (v8 = NtCreateTimer2(&TimerHandle, 0LL, ObjectAttributes, ((v5 & 1) << 31) | 4, dwDesiredAccess))
      : (v8 = NtCreateTimer(&TimerHandle, dwDesiredAccess, ObjectAttributes, (TIMER_TYPE)!(v5 & 1))),
        v8 < 0) )
  {
    v11 = v8;
LABEL_16:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return TimerHandle;
}
