/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x1C0040920
 * Callers:
 *     ExpressInitializeObffValue @ 0x1C0040A94 (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0003F84 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006010 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciIsDsmFunctionSupported @ 0x1C003E950 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C005701C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0057150 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(_DEVICE_OBJECT *a1, _OWORD *a2)
{
  void *v4; // rdi
  int v5; // edx
  int IsDsmFunctionSupported; // ebx
  _QWORD *DeviceExtension; // rcx
  PVOID PoolWithTag; // rax
  __int64 v10; // rdx
  char v11[8]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v12[52]; // [rsp+48h] [rbp-11h] BYREF

  v11[0] = 0;
  v4 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 4u, 2, v11);
  if ( IsDsmFunctionSupported < 0 )
    goto LABEL_2;
  if ( !v11[0] )
  {
    IsDsmFunctionSupported = -1073741637;
    goto LABEL_3;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v4 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  PciPrepareInputParametersForDsmMethod(PoolWithTag, v10, 4LL);
  memset(v12, 0, sizeof(v12));
  IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v4, 64LL, v12, 52);
  if ( IsDsmFunctionSupported < 0 )
  {
LABEL_2:
    if ( IsDsmFunctionSupported != -1073741808 )
    {
LABEL_3:
      DeviceExtension = a1->DeviceExtension;
      if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
      {
        LOBYTE(v5) = 3;
        WPP_RECORDER_SF_d(
          DeviceExtension[97],
          v5,
          4,
          16,
          (__int64)&WPP_3caf57df652b3c06bfae0cc990e0a1d8_Traceguids,
          IsDsmFunctionSupported);
      }
      else
      {
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(DeviceExtension[10] + 776LL),
          3u,
          4u,
          0x11u,
          (__int64)&WPP_3caf57df652b3c06bfae0cc990e0a1d8_Traceguids,
          *((_DWORD *)DeviceExtension + 7) & 0x1F,
          (unsigned __int8)*((_DWORD *)DeviceExtension + 7) >> 5,
          IsDsmFunctionSupported);
      }
    }
  }
  else
  {
    if ( *(_WORD *)&v12[12] )
    {
      IsDsmFunctionSupported = -1073741585;
      goto LABEL_3;
    }
    if ( !v12[16] )
    {
      IsDsmFunctionSupported = -1073741584;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v12[20] != 2 )
    {
      IsDsmFunctionSupported = -1073741583;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v12[22] < 0x18u )
    {
      IsDsmFunctionSupported = -1073741582;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v12[26] )
    {
      IsDsmFunctionSupported = -1073741581;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v12[32] != 1 )
    {
      IsDsmFunctionSupported = -1073741580;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v12[34] < 0x10u )
    {
      IsDsmFunctionSupported = -1073741579;
      goto LABEL_3;
    }
    IsDsmFunctionSupported = 0;
    *a2 = *(_OWORD *)&v12[32];
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  return (unsigned int)IsDsmFunctionSupported;
}
