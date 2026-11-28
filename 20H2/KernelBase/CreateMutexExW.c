/*
 * XREFs of CreateMutexExW @ 0x18002ED20
 * Callers:
 *     CreateMutexW @ 0x18002ED00 (CreateMutexW.c)
 *     CreateDBWinMutex @ 0x18005312C (CreateDBWinMutex.c)
 *     CreateMutexExA @ 0x18007CB50 (CreateMutexExA.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18009960C (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x1800AA6F0 (--0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800AAFC8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x18002F5F0 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateMutexExW(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // di
  _OBJECT_ATTRIBUTES *v7; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  __int64 v11; // rcx
  LPVOID lpSecurityDescriptor; // rdx
  int v13; // ecx
  _OBJECT_ATTRIBUTES *v14; // [rsp+20h] [rbp-50h] BYREF
  HANDLE MutantHandle; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+58h] [rbp-18h]
  LPVOID v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+68h] [rbp-8h]

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v11 = 3221225713LL;
    goto LABEL_14;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v8 = BaseFormatObjectAttributes(&v17, lpMutexAttributes, &DestinationString, &v14);
    v7 = v14;
  }
  else
  {
    if ( lpMutexAttributes )
    {
      lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
      v13 = -lpMutexAttributes->bInheritHandle;
      v17 = 48;
      v18 = 0LL;
      v19 = 0LL;
      v22 = 0LL;
      v20 = v13 & 2;
      v21 = lpSecurityDescriptor;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v17);
      v7 = (_OBJECT_ATTRIBUTES *)&v17;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = 0;
  }
  if ( v8 < 0 || (v8 = NtCreateMutant(&MutantHandle, dwDesiredAccess, v7, v5 & 1), v8 < 0) )
  {
    v11 = (unsigned int)v8;
LABEL_14:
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
