/*
 * XREFs of _TlgEnableCallback @ 0x180006030
 * Callers:
 *     <none>
 * Callees:
 *     ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800060C0 (-DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall TlgEnableCallback(
        LPCGUID pSourceId,
        ULONG callbackType,
        UCHAR level,
        ULONGLONG keywordAny,
        ULONGLONG keywordAll,
        PEVENT_FILTER_DESCRIPTOR pFilterData,
        PVOID pCallbackContext)
{
  int v8; // ecx
  void (__cdecl *v9)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // r10
  PVOID v10; // [rsp+30h] [rbp-18h]

  if ( pCallbackContext )
  {
    if ( callbackType )
    {
      if ( callbackType == 1 )
      {
        if ( level )
          v8 = level + 1;
        else
          v8 = 256;
        *(_DWORD *)pCallbackContext = v8;
        *((_QWORD *)pCallbackContext + 2) = keywordAny;
        *((_QWORD *)pCallbackContext + 3) = keywordAll;
      }
    }
    else
    {
      *(_DWORD *)pCallbackContext = 0;
    }
    v9 = (void (__cdecl *)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID))*((_QWORD *)pCallbackContext + 5);
    if ( v9 )
    {
      v10 = (PVOID)*((_QWORD *)pCallbackContext + 6);
      if ( v9 == DiagTrackTraceLoggingEnableCallback )
        DiagTrackTraceLoggingEnableCallback(pSourceId, callbackType, level, keywordAny, keywordAll, pFilterData, v10);
      else
        ((void (__fastcall *)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID))v9)(
          pSourceId,
          callbackType,
          level,
          keywordAny,
          keywordAll,
          pFilterData,
          v10);
    }
  }
}
