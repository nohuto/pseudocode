/*
 * XREFs of ATL_DllMain @ 0x1800A8CC0
 * Callers:
 *     DllMain @ 0x18011BA38 (DllMain.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18005EAC8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     TlgRegisterAggregateProviderEx @ 0x1800A8490 (TlgRegisterAggregateProviderEx.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800A8F6C (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     LookUpTableFlushComplete @ 0x1800A90C8 (LookUpTableFlushComplete.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800B0FBC (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180198DDC (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  int v2; // eax
  __int64 v3; // rcx
  struct ATL::_ATL_MODULE *v4; // rcx
  PTP_TIMER *v5; // rdi
  __int64 v6; // rcx
  __int64 *v7; // rdx
  _TP_TIMER *v8; // rcx
  _TP_TIMER *v9; // rcx
  const struct wil::FailureInfo *v11; // rdx
  _BYTE v12[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (_DWORD)a2 == 1 )
  {
    _Module = 248;
    qword_18067AC48 = (__int64)&ATL::GUID_ATLVer30;
    dword_18067AC30 = 769;
    v2 = ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1);
    v3 = (unsigned int)dword_18067AC70;
    if ( v2 >= 0 )
      v3 = 1LL;
    dword_18067AC70 = v3;
    if ( !wil::ProcessShutdownInProgress((wil *)v3) )
      TlgRegisterAggregateProviderEx();
    if ( wil::details::g_pfnTelemetryCallback
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)FileExplorerErrorFallback::FallbackTelemetryCallback )
    {
      memset_0(v12, 0, sizeof(v12));
      wil::details::WilFailFast((wil::details *)v12, v11);
    }
    wil::details::g_pfnTelemetryCallback = (void (*)(bool, const struct wil::FailureInfo *))FileExplorerErrorFallback::FallbackTelemetryCallback;
  }
  else if ( !(_DWORD)a2 )
  {
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_180677990 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v5 = 0LL;
      AcquireSRWLockExclusive(&stru_18067B310);
      v6 = qword_18067B318;
      v7 = &qword_18067B318;
      if ( qword_18067B318 )
      {
        while ( *(int **)(v6 + 328) != &hProvider )
        {
          v7 = (__int64 *)(v6 + 336);
          v6 = *(_QWORD *)(v6 + 336);
          if ( !v6 )
            goto LABEL_18;
        }
        v5 = (PTP_TIMER *)v6;
        *v7 = *(_QWORD *)(v6 + 336);
        LookUpTableFlushComplete(v6, v7, &hProvider);
        if ( !qword_18067B318 )
        {
          EtwEventUnregister(qword_1806776F8);
          qword_1806776F8 = 0LL;
          dword_1806776D8 = 0;
        }
      }
LABEL_18:
      ReleaseSRWLockExclusive(&stru_18067B310);
      if ( v5 )
      {
        v8 = v5[43];
        if ( v8 )
        {
          SetThreadpoolTimer(v8, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v5[43], 1);
          CloseThreadpoolTimer(v5[43]);
          v5[43] = 0LL;
        }
      }
      EtwEventUnregister(RegHandle);
      RegHandle = 0LL;
      hProvider = 0;
      if ( v5 )
      {
        v9 = v5[43];
        if ( v9 )
        {
          SetThreadpoolTimer(v9, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v5[43], 1);
          CloseThreadpoolTimer(v5[43]);
          v5[43] = 0LL;
        }
        free(v5);
      }
    }
    else
    {
      EtwEventUnregister(RegHandle);
      RegHandle = 0LL;
      hProvider = 0;
    }
    ATL::AtlModuleTerm(v4);
  }
  return 1LL;
}
