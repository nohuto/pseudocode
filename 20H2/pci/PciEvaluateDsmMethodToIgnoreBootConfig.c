/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0042BE0
 * Callers:
 *     PciScanBusCompletion @ 0x1C0044010 (PciScanBusCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006E8C (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     _tlgCreate1Sz_char @ 0x1C001887C (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x1C00188B0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00188E4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C001C644 (WPP_RECORDER_SF_DDDD.c)
 *     PciIsDsmFunctionSupported @ 0x1C0043400 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006B5BC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C006B66C (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(_DEVICE_OBJECT *a1, _BYTE *a2)
{
  int IsDsmFunctionSupported; // ebx
  const CHAR *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int128 v8; // [rsp+58h] [rbp-21h]
  int v9; // [rsp+68h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v11[16]; // [rsp+90h] [rbp+17h] BYREF

  v9 = 0;
  *a2 = 0;
  v8 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 && (unsigned int)dword_1C0034288 > 5 && tlgKeywordOn() )
  {
    v4 = "Yes";
    if ( !*a2 )
      v4 = "No";
    tlgCreate1Sz_char((__int64)v11, v4);
    tlgWriteTransfer_EtwWriteTransfer((__int64)&v10, (unsigned __int8 *)dword_1C002D698, v5, v6, 3u, &v10);
  }
  return (unsigned int)IsDsmFunctionSupported;
}
