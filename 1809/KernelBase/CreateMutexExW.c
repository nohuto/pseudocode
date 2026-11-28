/*
 * XREFs of CreateMutexExW @ 0x180024B60
 * Callers:
 *     CreateMutexW @ 0x180024B40 (CreateMutexW.c)
 *     CreateMutexExA @ 0x180046320 (CreateMutexExA.c)
 *     CreateDBWinMutex @ 0x18005ABEC (CreateDBWinMutex.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18008CB2C (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180024C30 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateMutexExW(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // bl
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  __int64 v11; // rcx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-58h] BYREF
  HANDLE MutantHandle; // [rsp+28h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[48]; // [rsp+40h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v11 = 3221225713LL;
    goto LABEL_12;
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
  v8 = BaseFormatObjectAttributes(v15, lpMutexAttributes, p_DestinationString, &ObjectAttributes);
  if ( v8 < 0 || (v8 = NtCreateMutant(&MutantHandle, dwDesiredAccess, ObjectAttributes, v5 & 1), v8 < 0) )
  {
    v11 = (unsigned int)v8;
LABEL_12:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return MutantHandle;
}
