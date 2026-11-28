/*
 * XREFs of ATL_DllMain @ 0x180089DD0
 * Callers:
 *     DllMain @ 0x18011402C (DllMain.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1800898B0 (TlgRegisterAggregateProviderEx.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x180089FE8 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     LookUpTableFlushComplete @ 0x18008A144 (LookUpTableFlushComplete.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x180092578 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18019A83C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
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
    qword_18067DFD8 = (__int64)&ATL::GUID_ATLVer30;
    dword_18067DFC0 = 769;
    if ( (int)ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1) >= 0 )
      dword_18067E000 = 1;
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
      AcquireSRWLockExclusive(&stru_18067E668);
      v4 = qword_18067E670;
      v5 = &qword_18067E670;
      if ( qword_18067E670 )
      {
        while ( *(int **)(v4 + 328) != &hProvider )
        {
          v5 = (__int64 *)(v4 + 336);
          v4 = *(_QWORD *)(v4 + 336);
          if ( !v4 )
            goto LABEL_13;
        }
        v3 = (PTP_TIMER *)v4;
        *v5 = *(_QWORD *)(v4 + 336);
        LookUpTableFlushComplete(v4, v5, &hProvider);
        if ( !qword_18067E670 )
        {
          EtwEventUnregister(qword_18067A8A0);
          qword_18067A8A0 = 0LL;
          dword_18067A880 = 0;
        }
      }
LABEL_13:
      ReleaseSRWLockExclusive(&stru_18067E668);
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
      EtwEventUnregister(RegHandle);
      RegHandle = 0LL;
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
      EtwEventUnregister(RegHandle);
      RegHandle = 0LL;
      hProvider = 0;
    }
    ATL::AtlModuleTerm(v7);
  }
  return 1LL;
}
