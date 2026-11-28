/*
 * XREFs of _TlgEnableCallback @ 0x1800941F0
 * Callers:
 *     <none>
 * Callees:
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800942A0 (-TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800942E0 (-TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIP.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
  void (__fastcall *v9)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r10
  void *v10; // [rsp+30h] [rbp-18h]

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
    v9 = (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))*((_QWORD *)pCallbackContext + 5);
    if ( v9 )
    {
      v10 = (void *)*((_QWORD *)pCallbackContext + 6);
      if ( v9 == TlgAggregateInternalProviderCallback )
      {
        TlgAggregateInternalProviderCallback(pSourceId, callbackType, level, keywordAny, keywordAll, pFilterData, v10);
      }
      else if ( v9 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        TlgAggregateInternalRegisteredProviderEtwCallback(
          pSourceId,
          callbackType,
          level,
          keywordAny,
          keywordAll,
          pFilterData,
          v10);
      }
      else
      {
        v9(pSourceId, callbackType, level, keywordAny, keywordAll, pFilterData, v10);
      }
    }
  }
}
