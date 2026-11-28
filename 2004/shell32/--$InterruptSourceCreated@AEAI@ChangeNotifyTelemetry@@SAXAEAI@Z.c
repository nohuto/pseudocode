/*
 * XREFs of ??$InterruptSourceCreated@AEAI@ChangeNotifyTelemetry@@SAXAEAI@Z @ 0x180094A60
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180094940 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800A3CD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     atexit @ 0x180111FDC (atexit.c)
 */

ULONG __fastcall ChangeNotifyTelemetry::InterruptSourceCreated<unsigned int &>(int *a1)
{
  ULONG result; // eax
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int16 *v5; // rax
  REGHANDLE v6; // rcx
  void (*v7)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD v8[2]; // [rsp+30h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  BOOL fPending; // [rsp+40h] [rbp+7h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+64h] [rbp+2Bh]
  void *v15; // [rsp+68h] [rbp+2Fh]
  int v16; // [rsp+70h] [rbp+37h]
  int v17; // [rsp+74h] [rbp+3Bh]
  _DWORD *v18; // [rsp+78h] [rbp+3Fh]
  int v19; // [rsp+80h] [rbp+47h]
  int v20; // [rsp+84h] [rbp+4Bh]

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_1806D7970;
    qword_1806D7970[0] = &Shell32Logging::`vftable';
    qword_1806D7988 = (struct _tlgProvider_t *)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1806D7970, qword_1806D7988, v7);
    InitOnceComplete(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, qword_1806D7970);
  }
  result = (unsigned int)Context;
  v3 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *a1;
    v20 = 0;
    EventDescriptor.Keyword = 0LL;
    v8[0] = v4;
    v18 = v8;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v5 = *(unsigned __int16 **)(v3 + 8);
    v6 = *(_QWORD *)(v3 + 32);
    UserData = v5;
    v19 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v13 = *v5;
    v15 = &unk_180616C91;
    v14 = 2;
    v16 = 37;
    v17 = 1;
    v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    return EtwEventWriteTransfer(v6, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return result;
}
