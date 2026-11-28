/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0041F24
 * Callers:
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C003E950 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C005701C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0057150 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(_DEVICE_OBJECT *a1, bool *a2)
{
  _QWORD *DeviceExtension; // rax
  int IsDsmFunctionSupported; // esi
  PVOID PoolWithTag; // rax
  __int64 v8; // rdx
  void *v9; // rbp
  int v10; // edx
  char v11[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  int v14; // [rsp+48h] [rbp-30h]

  *a2 = 1;
  DeviceExtension = a1->DeviceExtension;
  if ( !DeviceExtension || *(_DWORD *)DeviceExtension != 1114202960 || DeviceExtension[12] )
    return 3221225485LL;
  v11[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 8u, 3, v11);
  if ( IsDsmFunctionSupported < 0 || !v11[0] )
    return (unsigned int)IsDsmFunctionSupported;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    PciPrepareInputParametersForDsmMethod(PoolWithTag, v8, 8LL);
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v9, 64LL, &v12, 20);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD2(v13) )
      {
        LOBYTE(v10) = 3;
        WPP_RECORDER_SF_(
          *((_QWORD *)a1->DeviceExtension + 97),
          v10,
          4,
          18,
          (__int64)&WPP_3caf57df652b3c06bfae0cc990e0a1d8_Traceguids);
      }
      else if ( v14 )
      {
        *a2 = v14 != 1;
      }
      else
      {
        *a2 = 1;
      }
    }
    ExFreePoolWithTag(v9, 0x42696350u);
    return (unsigned int)IsDsmFunctionSupported;
  }
  return 3221225626LL;
}
