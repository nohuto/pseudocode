/*
 * XREFs of ATL_DllMain @ 0x180092660
 * Callers:
 *     DllMain @ 0x18011FEBC (DllMain.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1800916E0 (TlgRegisterAggregateProviderEx.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18009287C (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     LookUpTableFlushComplete @ 0x1800929E4 (LookUpTableFlushComplete.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x180099EE8 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801BAB4C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  __int64 v3; // rcx
  PTP_TIMER *v4; // rbx
  __int64 v5; // rcx
  __int64 *v6; // rdx
  REGHANDLE v7; // rcx
  _TP_TIMER *v8; // rcx
  REGHANDLE v9; // rcx
  struct ATL::_ATL_MODULE *v10; // rcx
  _TP_TIMER *v11; // rcx
  HANDLE ProcessHeap; // rax
  const struct wil::FailureInfo *v13; // rdx
  REGHANDLE v14; // rcx
  _BYTE v15[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (_DWORD)a2 == 1 )
  {
    _Module = 248;
    qword_1806D7EA8 = (__int64)&ATL::GUID_ATLVer30;
    dword_1806D7E90 = 769;
    if ( (int)ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1) >= 0 )
      dword_1806D7ED0 = 1;
    TlgRegisterAggregateProviderEx(v3);
    if ( wil::details::g_pfnTelemetryCallback
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)FileExplorerErrorFallback::FallbackTelemetryCallback )
    {
      memset_0(v15, 0, sizeof(v15));
      wil::details::WilFailFast((wil::details *)v15, v13);
    }
    wil::details::g_pfnTelemetryCallback = (void (*)(bool, const struct wil::FailureInfo *))FileExplorerErrorFallback::FallbackTelemetryCallback;
  }
  else if ( !(_DWORD)a2 )
  {
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1806D4210 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v4 = 0LL;
      AcquireSRWLockExclusive(&stru_1806D89B0);
      v5 = qword_1806D89B8;
      v6 = &qword_1806D89B8;
      if ( qword_1806D89B8 )
      {
        while ( *(int **)(v5 + 328) != &dword_1806D41E8 )
        {
          v6 = (__int64 *)(v5 + 336);
          v5 = *(_QWORD *)(v5 + 336);
          if ( !v5 )
            goto LABEL_13;
        }
        v4 = (PTP_TIMER *)v5;
        *v6 = *(_QWORD *)(v5 + 336);
        LookUpTableFlushComplete(v5, v6, &dword_1806D41E8);
        if ( !qword_1806D89B8 )
        {
          v7 = qword_1806D4318;
          qword_1806D4318 = 0LL;
          dword_1806D42F8 = 0;
          EventUnregister(v7);
        }
      }
LABEL_13:
      ReleaseSRWLockExclusive(&stru_1806D89B0);
      if ( v4 )
      {
        v8 = v4[43];
        if ( v8 )
        {
          SetThreadpoolTimer(v8, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v4[43], 1);
          CloseThreadpoolTimer(v4[43]);
          v4[43] = 0LL;
        }
      }
      v9 = RegHandle;
      RegHandle = 0LL;
      dword_1806D41E8 = 0;
      EventUnregister(v9);
      if ( v4 )
      {
        v11 = v4[43];
        if ( v11 )
        {
          SetThreadpoolTimer(v11, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v4[43], 1);
          CloseThreadpoolTimer(v4[43]);
          v4[43] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v4);
      }
    }
    else
    {
      v14 = RegHandle;
      RegHandle = 0LL;
      dword_1806D41E8 = 0;
      EventUnregister(v14);
    }
    ATL::AtlModuleTerm(v10);
  }
  return 1LL;
}
