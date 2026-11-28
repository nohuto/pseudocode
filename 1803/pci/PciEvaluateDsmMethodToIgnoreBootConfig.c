/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003E844
 * Callers:
 *     PciScanBusCompletion @ 0x1C003E4F0 (PciScanBusCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C00131A4 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C00131DC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013210 (_TlgWrite.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C0016830 (WPP_RECORDER_SF_DDDD.c)
 *     PciIsDsmFunctionSupported @ 0x1C003E950 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C005701C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0057150 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(_DEVICE_OBJECT *a1, _BYTE *a2)
{
  ULONGLONG v3; // rdx
  const struct _TlgProvider_t *v4; // rcx
  int IsDsmFunctionSupported; // ebx
  const CHAR *v7; // rdx
  TraceLoggingHProvider v8; // rcx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+70h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp-38h] BYREF

  *a2 = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 && (unsigned int)dword_1C002A0D0 > 5 && TlgKeywordOn(v4, v3) )
  {
    v7 = "Yes";
    if ( !*a2 )
      v7 = "No";
    TlgCreateSz(&pDesc, v7);
    TlgWrite(v8, &unk_1C0022F4C, v9, v10, 3u, &pData);
  }
  return (unsigned int)IsDsmFunctionSupported;
}
