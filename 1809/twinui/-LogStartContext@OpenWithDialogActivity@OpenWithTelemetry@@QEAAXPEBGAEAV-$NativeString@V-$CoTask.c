/*
 * XREFs of ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180251AF8
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802548B8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800A6840 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180258A30 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR **a3,
        int a4)
{
  __int64 v8; // rax
  char v9; // al
  _QWORD *v10; // rcx
  const WCHAR *v11; // rdx
  const struct _TlgProvider_t *v12; // r10
  const void *v13; // rdx
  char IsEmpty; // al
  _QWORD *v15; // rcx
  const WCHAR *v16; // rdx
  _BYTE v18[4]; // [rsp+30h] [rbp-49h] BYREF
  int v19; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE *v22; // [rsp+70h] [rbp-9h]
  int v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+7Ch] [rbp+3h]
  _BYTE v25[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v26; // [rsp+90h] [rbp+17h]
  int v27; // [rsp+98h] [rbp+1Fh]
  int v28; // [rsp+9Ch] [rbp+23h]

  if ( (a4 & 0x10) != 0 )
  {
    v8 = wil::details::static_lazy<OpenWithLogging>::get(
           a1,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v8 + 8) > 5u )
    {
      LOBYTE(v8) = TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL);
      if ( (_BYTE)v8 )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
        IsEmpty = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3);
        v24 = 0;
        v18[0] = IsEmpty;
        v22 = v18;
        v23 = 1;
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v15) )
          v16 = 0LL;
        else
          v16 = *a3;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v16);
        v13 = &unk_1804E364D;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v8 = wil::details::static_lazy<OpenWithLogging>::get(
           a1,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v8 + 8) > 5u )
    {
      LOBYTE(v8) = TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL);
      if ( (_BYTE)v8 )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3);
        v24 = 0;
        v18[0] = v9;
        v22 = v18;
        v23 = 1;
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v10) )
          v11 = 0LL;
        else
          v11 = *a3;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v11);
        v13 = &unk_1804E35F4;
LABEL_14:
        v28 = 0;
        v26 = &v19;
        v27 = 4;
        v19 = a4;
        LOBYTE(v8) = TlgWrite(v12, v13, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return v8;
}
