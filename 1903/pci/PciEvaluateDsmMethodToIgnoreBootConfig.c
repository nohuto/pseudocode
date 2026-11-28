/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0043230
 * Callers:
 *     PciScanBusCompletion @ 0x1C0042ED0 (PciScanBusCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C0013E98 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C0017900 (WPP_RECORDER_SF_DDDD.c)
 *     PciIsDsmFunctionSupported @ 0x1C00439A0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006280C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00628C8 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(_DEVICE_OBJECT *a1, _BYTE *a2)
{
  ULONGLONG v3; // rdx
  const struct _TlgProvider_t *v4; // rcx
  int IsDsmFunctionSupported; // ebx
  const CHAR *v6; // rdx
  TraceLoggingHProvider v7; // rcx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v11; // [rsp+58h] [rbp-21h]
  __int64 v12; // [rsp+60h] [rbp-19h]
  int v13; // [rsp+68h] [rbp-11h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+70h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp+17h] BYREF

  v11 = 0LL;
  *a2 = 0;
  v12 = 0LL;
  v13 = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 && (unsigned int)dword_1C002D0D8 > 5 && TlgKeywordOn(v4, v3) )
  {
    v6 = "Yes";
    if ( !*a2 )
      v6 = "No";
    TlgCreateSz(&pDesc, v6);
    TlgWrite(v7, &unk_1C0026470, v8, v9, 3u, &pData);
  }
  return (unsigned int)IsDsmFunctionSupported;
}
