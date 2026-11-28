/*
 * XREFs of CreateEventW @ 0x1800544E0
 * Callers:
 *     NlsCheckStaleCache @ 0x180038FD0 (NlsCheckStaleCache.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800439A0 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     WerpLaunchAeDebug @ 0x1800DEF7C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180039F80 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  void *v4; // rbx
  char v6; // di
  _OBJECT_ATTRIBUTES *v7; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  int v12; // ecx
  _OBJECT_ATTRIBUTES *v13; // [rsp+30h] [rbp-50h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+68h] [rbp-18h]
  LPVOID v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+78h] [rbp-8h]

  v4 = 0LL;
  v6 = bManualReset | 2;
  if ( !bInitialState )
    v6 = bManualReset;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v8 = BaseFormatObjectAttributes((__int64)&v16, (__int64)lpEventAttributes, (__int64)&DestinationString, &v13);
    v7 = v13;
  }
  else
  {
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v12 = -lpEventAttributes->bInheritHandle;
      v16 = 48;
      v17 = 0LL;
      v19 = v12 & 2;
      v18 = 0LL;
      v20 = lpSecurityDescriptor;
      v21 = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v16);
      v7 = (_OBJECT_ATTRIBUTES *)&v16;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = 0;
  }
  if ( v8 < 0 || (v8 = NtCreateEvent(&EventHandle, 0x1F0003u, v7, (EVENT_TYPE)((v6 & 1) == 0), (v6 & 2) != 0), v8 < 0) )
  {
    BaseSetLastNTError(v8);
  }
  else
  {
    if ( v8 == 0x40000000 )
      v9 = 183;
    else
      v9 = 0;
    RtlSetLastWin32Error(v9);
    return EventHandle;
  }
  return v4;
}
