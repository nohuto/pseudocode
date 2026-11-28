/*
 * XREFs of ?DoCaptureState@TraceManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801399F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::DoCaptureState(Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // r8
  __int64 v7; // rdx
  char v8; // al
  __int64 v9; // rcx
  const char *v10; // r9
  int v11; // eax
  int v12; // [rsp+30h] [rbp-98h] BYREF
  _Mtx_t v13; // [rsp+38h] [rbp-90h] BYREF
  char v14; // [rsp+40h] [rbp-88h]
  __int64 v15; // [rsp+48h] [rbp-80h]
  _BYTE v16[32]; // [rsp+50h] [rbp-78h] BYREF
  char *v17; // [rsp+70h] [rbp-58h]
  int v18; // [rsp+78h] [rbp-50h]
  int v19; // [rsp+7Ch] [rbp-4Ch]
  _QWORD *v20; // [rsp+80h] [rbp-48h]
  int v21; // [rsp+88h] [rbp-40h]
  int v22; // [rsp+8Ch] [rbp-3Ch]
  _QWORD pData[4]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v15 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 192));
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233A6D, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    memset_0(pData, 0, sizeof(pData));
    memmove(pData, (char *)this + 280, 0x20uLL);
    if ( (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x80040) != 0
      && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    {
      v17 = (char *)this + 272;
      v18 = 8;
      v19 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233A19, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v16);
    }
    v6 = 0LL;
    v12 = 0;
    v7 = 0LL;
    do
    {
      if ( (unsigned int)hProvider > 5 )
      {
        if ( (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
        {
          v8 = 1;
        }
        else
        {
          v8 = 0;
          v7 = (unsigned int)v7;
        }
        if ( v8 )
        {
          v17 = (char *)&v12;
          v18 = 4;
          v19 = 0;
          v20 = &pData[(unsigned int)v7];
          v21 = 8;
          v22 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_180233989,
            v6,
            (LPCGUID)(unsigned int)v7,
            4u,
            (EVENT_DATA_DESCRIPTOR *)v16);
          LODWORD(v6) = v12;
        }
      }
      v9 = *((_QWORD *)this + (unsigned int)v6 + 2);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v7);
      v6 = (const GUID *)(unsigned int)(v12 + 1);
      v12 = (int)v6;
      v7 = (unsigned int)v6;
    }
    while ( (unsigned int)v6 < 4 );
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x491,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v10);
  }
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802339EB, v6, (LPCGUID)v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( v14 )
  {
    v11 = _Mtx_unlock(v13);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
