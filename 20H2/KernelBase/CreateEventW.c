/*
 * XREFs of CreateEventW @ 0x18002B9C0
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180008668 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x180022BB0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180022DC0 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 *     NlsCheckStaleCache @ 0x18007D61C (NlsCheckStaleCache.c)
 *     WerpLaunchAeDebug @ 0x18011CED0 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x18002F5F0 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  void *v4; // rbx
  _OBJECT_ATTRIBUTES *v8; // r8
  NTSTATUS v9; // eax
  ULONG v10; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  int v13; // ecx
  _OBJECT_ATTRIBUTES *v14; // [rsp+30h] [rbp-50h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  LPVOID v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+78h] [rbp-8h]

  v4 = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v9 = BaseFormatObjectAttributes(&v17, lpEventAttributes, &DestinationString, &v14);
    v8 = v14;
  }
  else
  {
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v13 = -lpEventAttributes->bInheritHandle;
      v17 = 48;
      v18 = 0LL;
      v20 = v13 & 2;
      v19 = 0LL;
      v21 = lpSecurityDescriptor;
      v22 = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v17);
      v8 = (_OBJECT_ATTRIBUTES *)&v17;
    }
    else
    {
      v8 = 0LL;
    }
    v9 = 0;
  }
  if ( v9 < 0 || (v9 = NtCreateEvent(&EventHandle, 0x1F0003u, v8, (EVENT_TYPE)!bManualReset, bInitialState), v9 < 0) )
  {
    BaseSetLastNTError((unsigned int)v9);
  }
  else
  {
    if ( v9 == 0x40000000 )
      v10 = 183;
    else
      v10 = 0;
    RtlSetLastWin32Error(v10);
    return EventHandle;
  }
  return v4;
}
