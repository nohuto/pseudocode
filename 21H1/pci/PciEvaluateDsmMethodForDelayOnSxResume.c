/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0055870
 * Callers:
 *     PciAddDevice @ 0x1C003E800 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0007008 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C0041420 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0068F3C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0068FEC (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(_DEVICE_OBJECT *a1, bool *a2)
{
  _QWORD *DeviceExtension; // rax
  int IsDsmFunctionSupported; // edi
  PVOID PoolWithTag; // rax
  __int64 v7; // rdx
  void *v8; // rsi
  int v10; // edx
  char v11[8]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-30h]

  *a2 = 1;
  DeviceExtension = a1->DeviceExtension;
  if ( !DeviceExtension || *(_DWORD *)DeviceExtension != 1114202960 || DeviceExtension[18] )
    return 3221225485LL;
  v11[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 8u, 3, v11);
  if ( IsDsmFunctionSupported >= 0 && v11[0] )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
    v8 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    PciPrepareInputParametersForDsmMethod(PoolWithTag, v7, 8LL);
    v13 = 0;
    v12 = 0LL;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v8, 64LL, &v12, 20);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v12) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          LOBYTE(v10) = 3;
          WPP_RECORDER_SF_(
            *((_QWORD *)a1->DeviceExtension + 108),
            v10,
            4,
            18,
            (__int64)&WPP_f36aa7e5875e3361d8dd3ce4a3a14bc5_Traceguids);
        }
      }
      else
      {
        *a2 = v13 != 1;
      }
    }
    ExFreePoolWithTag(v8, 0x42696350u);
  }
  return (unsigned int)IsDsmFunctionSupported;
}
