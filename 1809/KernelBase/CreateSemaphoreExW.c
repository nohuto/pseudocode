/*
 * XREFs of CreateSemaphoreExW @ 0x180023E70
 * Callers:
 *     CreateSemaphoreW @ 0x18007ADB0 (CreateSemaphoreW.c)
 *     ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18008F658 (-create@-$semaphore_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180024C30 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateSemaphoreExW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v10; // eax
  ULONG v11; // ecx
  __int64 v13; // rcx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v17[48]; // [rsp+50h] [rbp-38h] BYREF

  if ( dwFlags )
  {
    v13 = 3221225715LL;
    goto LABEL_13;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v10 = BaseFormatObjectAttributes(v17, lpSemaphoreAttributes, p_DestinationString, &ObjectAttributes);
  if ( v10 < 0
    || (v10 = NtCreateSemaphore(&SemaphoreHandle, dwDesiredAccess, ObjectAttributes, lInitialCount, lMaximumCount),
        v10 < 0) )
  {
    v13 = (unsigned int)v10;
LABEL_13:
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
