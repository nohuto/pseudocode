/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x1C0050308
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1C00500A0 (ExpressInitializeLtrValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C00164AC (WPP_RECORDER_SF_D_ea_1C00164AC.c)
 *     PciIsDsmFunctionSupported @ 0x1C0043990 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C00627FC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00628B8 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, unsigned int *a2)
{
  int IsDsmFunctionSupported; // ebx
  PVOID PoolWithTag; // rax
  __int64 v6; // rdx
  void *v7; // rsi
  unsigned int v9; // edx
  _WORD *v10; // rax
  _DWORD *DeviceExtension; // rax
  int v12; // edx
  char v13; // [rsp+28h] [rbp-58h]
  _BYTE v14[8]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v15[12]; // [rsp+48h] [rbp-38h] BYREF

  *a2 = 0;
  v14[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 6u, 2, v14);
  if ( IsDsmFunctionSupported >= 0 )
  {
    if ( v14[0] )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
      v7 = PoolWithTag;
      if ( !PoolWithTag )
        return 3221225626LL;
      PciPrepareInputParametersForDsmMethod(PoolWithTag, v6, 6LL);
      memset(v15, 0, 0x2CuLL);
      IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v7, 64LL, v15, 44);
      if ( IsDsmFunctionSupported >= 0 )
      {
        v9 = 0;
        v10 = &v15[3];
        while ( !*v10 )
        {
          ++v9;
          v10 += 4;
          if ( v9 >= 4 )
          {
            *a2 = *a2 & 0xE000E000 | v15[6] & 0x3FF | ((v15[4] & 7 | ((v15[10] & 0x3FF | ((v15[8] & 7) << 10)) << 6)) << 10);
            goto LABEL_19;
          }
        }
        DeviceExtension = a1->DeviceExtension;
        if ( DeviceExtension && *DeviceExtension == 1114202960 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          {
            v12 = LOWORD(v15[2 * v9 + 3]);
            v13 = v12;
            LOBYTE(v12) = 3;
            WPP_RECORDER_SF_D(
              *((_QWORD *)a1->DeviceExtension + 107),
              v12,
              4,
              14,
              (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
              v13);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          WPP_RECORDER_SF_DDL(
            *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 16) + 856LL),
            3u,
            4u,
            0xFu,
            (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
            *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
            (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
            LOWORD(v15[2 * v9 + 3]));
        }
      }
LABEL_19:
      ExFreePoolWithTag(v7, 0x42696350u);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}
