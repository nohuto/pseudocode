/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x1C0040A18
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1C004112C (ExpressInitializeLtrValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0003F84 (WPP_RECORDER_SF_DDL.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C0015714 (WPP_RECORDER_SF_D_ea_1C0015714.c)
 *     PciIsDsmFunctionSupported @ 0x1C003E950 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C005701C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0057150 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, unsigned int *a2)
{
  int IsDsmFunctionSupported; // ebx
  PVOID PoolWithTag; // rax
  __int64 v7; // rdx
  void *v8; // rdi
  __int64 v9; // rax
  _WORD *v10; // rcx
  _QWORD *DeviceExtension; // rcx
  char v12[8]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v13[12]; // [rsp+48h] [rbp-38h] BYREF

  *a2 = 0;
  v12[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 6u, 2, v12);
  if ( IsDsmFunctionSupported < 0 )
    return (unsigned int)IsDsmFunctionSupported;
  if ( !v12[0] )
    return (unsigned int)-1073741637;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    PciPrepareInputParametersForDsmMethod(PoolWithTag, v7, 6LL);
    memset(v13, 0, 0x2CuLL);
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v8, 64LL, v13, 44);
    if ( IsDsmFunctionSupported >= 0 )
    {
      v9 = 0LL;
      v10 = &v13[3];
      while ( !*v10 )
      {
        v9 = (unsigned int)(v9 + 1);
        v10 += 4;
        if ( (unsigned int)v9 >= 4 )
        {
          *a2 = *a2 & 0xE000E000 | v13[6] & 0x3FF | ((v13[4] & 7 | ((v13[10] & 0x3FF | ((v13[8] & 7) << 10)) << 6)) << 10);
          goto LABEL_16;
        }
      }
      DeviceExtension = a1->DeviceExtension;
      if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
        WPP_RECORDER_SF_D(
          DeviceExtension[97],
          3u,
          4u,
          0xEu,
          (__int64)&WPP_3caf57df652b3c06bfae0cc990e0a1d8_Traceguids,
          LOWORD(v13[2 * v9 + 3]));
      else
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(DeviceExtension[10] + 776LL),
          3u,
          4u,
          0xFu,
          (__int64)&WPP_3caf57df652b3c06bfae0cc990e0a1d8_Traceguids,
          *((_DWORD *)DeviceExtension + 7) & 0x1F,
          (unsigned __int8)*((_DWORD *)DeviceExtension + 7) >> 5,
          LOWORD(v13[2 * v9 + 3]));
    }
LABEL_16:
    ExFreePoolWithTag(v8, 0x42696350u);
    return (unsigned int)IsDsmFunctionSupported;
  }
  return 3221225626LL;
}
