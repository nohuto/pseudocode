/*
 * XREFs of ?DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18008FC80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UserManager::DoCaptureState(Microsoft::Diagnostics::UserManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // r12
  __int64 v6; // r13
  __int64 j; // rsi
  const GUID *v8; // r9
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  __int64 i; // r14
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  int v18; // eax
  int v19; // [rsp+30h] [rbp-128h] BYREF
  _Mtx_t v20; // [rsp+38h] [rbp-120h] BYREF
  char v21; // [rsp+40h] [rbp-118h]
  __int64 v22; // [rsp+48h] [rbp-110h]
  _BYTE v23[32]; // [rsp+50h] [rbp-108h] BYREF
  __int64 v24; // [rsp+70h] [rbp-E8h]
  int v25; // [rsp+78h] [rbp-E0h]
  int v26; // [rsp+7Ch] [rbp-DCh]
  _BYTE v27[16]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+90h] [rbp-C8h]
  int v29; // [rsp+98h] [rbp-C0h]
  int v30; // [rsp+9Ch] [rbp-BCh]
  _BYTE v31[16]; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-A8h]
  int v33; // [rsp+B8h] [rbp-A0h]
  int v34; // [rsp+BCh] [rbp-9Ch]
  _BYTE v35[32]; // [rsp+C0h] [rbp-98h] BYREF
  int *v36; // [rsp+E0h] [rbp-78h]
  int v37; // [rsp+E8h] [rbp-70h]
  int v38; // [rsp+ECh] [rbp-6Ch]
  _BYTE pData[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v40[32]; // [rsp+110h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v22 = -2LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite(v2, &unk_1802DACA8, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v20,
      (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
    v5 = *((_QWORD *)this + 23);
    for ( i = *((_QWORD *)this + 22); i != v5; i += 32LL )
    {
      v6 = *(_QWORD *)(i + 16);
      for ( j = *(_QWORD *)(i + 8); j != v6; j += 80LL )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
        {
          v24 = i;
          v25 = 4;
          v26 = 0;
          v9 = (const WCHAR *)(j + 8);
          if ( *(_QWORD *)(j + 32) >= 8uLL )
            v9 = *(const WCHAR **)v9;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v9);
          v28 = j + 72;
          v29 = 4;
          v30 = 0;
          v10 = (const WCHAR *)(j + 40);
          if ( *(_QWORD *)(j + 64) >= 8uLL )
            v10 = *(const WCHAR **)v10;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v10);
          v32 = j;
          v33 = 8;
          v34 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DAD2D, v11, v12, 7u, (EVENT_DATA_DESCRIPTOR *)v23);
        }
      }
    }
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
      {
        v19 = *((_DWORD *)this + 50);
        v36 = &v19;
        v37 = 4;
        v38 = 0;
        TlgWrite(v14, &unk_1802DACD5, v15, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v35);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
        TlgWrite(v16, &unk_1802DAC7B, v17, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v40);
    }
    if ( v21 )
    {
      v18 = _Mtx_unlock(v20);
      if ( v18 )
        std::_Throw_C_error(v18);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x446,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)v8);
  }
}
