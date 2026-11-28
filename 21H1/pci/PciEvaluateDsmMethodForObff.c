/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x1C003D264
 * Callers:
 *     ExpressInitializeObffValue @ 0x1C003F59C (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005410 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_d @ 0x1C00070AC (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C0041420 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0068F3C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0068FEC (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(_DEVICE_OBJECT *a1)
{
  int v2; // edx
  int IsDsmFunctionSupported; // ebx
  _DWORD *DeviceExtension; // rax

  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported < 0 )
  {
    if ( IsDsmFunctionSupported == -1073741808 )
      return (unsigned int)IsDsmFunctionSupported;
  }
  else
  {
    IsDsmFunctionSupported = -1073741637;
  }
  DeviceExtension = a1->DeviceExtension;
  if ( DeviceExtension && *DeviceExtension == 1114202960 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v2) = 3;
      WPP_RECORDER_SF_d(
        *((_QWORD *)a1->DeviceExtension + 108),
        v2,
        4,
        16,
        (__int64)&WPP_f36aa7e5875e3361d8dd3ce4a3a14bc5_Traceguids,
        IsDsmFunctionSupported);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
      3u,
      4u,
      0x11u,
      (__int64)&WPP_f36aa7e5875e3361d8dd3ce4a3a14bc5_Traceguids,
      *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
      (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
      IsDsmFunctionSupported);
  }
  return (unsigned int)IsDsmFunctionSupported;
}
