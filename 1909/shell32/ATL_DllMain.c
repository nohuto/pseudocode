/*
 * XREFs of ATL_DllMain @ 0x18002CDA0
 * Callers:
 *     DllMain @ 0x180113918 (DllMain.c)
 * Callees:
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18002CFB8 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     LookUpTableFlushComplete @ 0x18002D114 (LookUpTableFlushComplete.c)
 *     TlgRegisterAggregateProviderEx @ 0x18002FDC0 (TlgRegisterAggregateProviderEx.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800380D0 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801997FC (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  PTP_TIMER *v3; // rbx
  __int64 v4; // rcx
  __int64 *v5; // rdx
  _TP_TIMER *v6; // rcx
  struct ATL::_ATL_MODULE *v7; // rcx
  _TP_TIMER *v8; // rcx
  HANDLE ProcessHeap; // rax
  const struct wil::FailureInfo *v10; // rdx
  _BYTE v11[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (_DWORD)a2 == 1 )
  {
    _Module = 248;
    qword_18067DFB8 = (__int64)&ATL::GUID_ATLVer30;
    dword_18067DFA0 = 769;
    if ( (int)ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1) >= 0 )
      dword_18067DFE0 = 1;
    TlgRegisterAggregateProviderEx();
    if ( wil::details::g_pfnTelemetryCallback
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)FileExplorerErrorFallback::FallbackTelemetryCallback )
    {
      memset_0(v11, 0, sizeof(v11));
      wil::details::WilFailFast((wil::details *)v11, v10);
    }
    wil::details::g_pfnTelemetryCallback = (void (*)(bool, const struct wil::FailureInfo *))FileExplorerErrorFallback::FallbackTelemetryCallback;
  }
  else if ( !(_DWORD)a2 )
  {
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_18067AB90 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v3 = 0LL;
      AcquireSRWLockExclusive(&SRWLock);
      v4 = qword_18067E638;
      v5 = &qword_18067E638;
      if ( qword_18067E638 )
      {
        while ( *(_UNKNOWN **)(v4 + 328) != &hProvider )
        {
          v5 = (__int64 *)(v4 + 336);
          v4 = *(_QWORD *)(v4 + 336);
          if ( !v4 )
            goto LABEL_13;
        }
        v3 = (PTP_TIMER *)v4;
        *v5 = *(_QWORD *)(v4 + 336);
        LookUpTableFlushComplete(v4, v5, &hProvider);
        if ( !qword_18067E638 )
        {
          EtwEventUnregister(RegHandle);
          RegHandle = 0LL;
          CallbackContext = 0;
        }
      }
LABEL_13:
      ReleaseSRWLockExclusive(&SRWLock);
      if ( v3 )
      {
        v6 = v3[43];
        if ( v6 )
        {
          SetThreadpoolTimer(v6, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v3[43], 1);
          CloseThreadpoolTimer(v3[43]);
          v3[43] = 0LL;
        }
      }
      EtwEventUnregister(qword_18067AB88);
      qword_18067AB88 = 0LL;
      hProvider = 0;
      if ( v3 )
      {
        v8 = v3[43];
        if ( v8 )
        {
          SetThreadpoolTimer(v8, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v3[43], 1);
          CloseThreadpoolTimer(v3[43]);
          v3[43] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v3);
      }
    }
    else
    {
      EtwEventUnregister(qword_18067AB88);
      qword_18067AB88 = 0LL;
      hProvider = 0;
    }
    ATL::AtlModuleTerm(v7);
  }
  return 1LL;
}
