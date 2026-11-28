/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x1C0047500
 * Callers:
 *     ExpressInitializeObffValue @ 0x1C0047770 (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005A00 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciIsDsmFunctionSupported @ 0x1C00439A0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006280C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00628C8 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(_DEVICE_OBJECT *a1, _OWORD *a2)
{
  void *v4; // rdi
  int v5; // edx
  int IsDsmFunctionSupported; // ebx
  PVOID PoolWithTag; // rax
  __int64 v8; // rdx
  _DWORD *DeviceExtension; // rax
  _BYTE v11[8]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v12[52]; // [rsp+48h] [rbp-21h] BYREF

  v11[0] = 0;
  v4 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 4u, 2, v11);
  if ( IsDsmFunctionSupported < 0 )
    goto LABEL_22;
  if ( !v11[0] )
  {
    IsDsmFunctionSupported = -1073741637;
LABEL_23:
    DeviceExtension = a1->DeviceExtension;
    if ( DeviceExtension && *DeviceExtension == 1114202960 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v5) = 3;
        WPP_RECORDER_SF_d(
          *((_QWORD *)a1->DeviceExtension + 107),
          v5,
          4,
          16,
          (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
          IsDsmFunctionSupported);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      WPP_RECORDER_SF_DDL(
        *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 16) + 856LL),
        3u,
        4u,
        0x11u,
        (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
        *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
        (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
        IsDsmFunctionSupported);
    }
    goto LABEL_31;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v4 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  PciPrepareInputParametersForDsmMethod(PoolWithTag, v8, 4LL);
  memset(v12, 0, sizeof(v12));
  IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v4, 64LL, v12, 52);
  if ( IsDsmFunctionSupported < 0 )
  {
LABEL_22:
    if ( IsDsmFunctionSupported != -1073741808 )
      goto LABEL_23;
  }
  else
  {
    if ( *(_WORD *)&v12[12] )
    {
      IsDsmFunctionSupported = -1073741585;
      goto LABEL_23;
    }
    if ( !v12[16] )
    {
      IsDsmFunctionSupported = -1073741584;
      goto LABEL_23;
    }
    if ( *(_WORD *)&v12[20] != 2 )
    {
      IsDsmFunctionSupported = -1073741583;
      goto LABEL_23;
    }
    if ( *(_WORD *)&v12[22] < 0x18u )
    {
      IsDsmFunctionSupported = -1073741582;
      goto LABEL_23;
    }
    if ( *(_WORD *)&v12[26] )
    {
      IsDsmFunctionSupported = -1073741581;
      goto LABEL_23;
    }
    if ( *(_WORD *)&v12[32] != 1 )
    {
      IsDsmFunctionSupported = -1073741580;
      goto LABEL_23;
    }
    if ( *(_WORD *)&v12[34] < 0x10u )
    {
      IsDsmFunctionSupported = -1073741579;
      goto LABEL_23;
    }
    IsDsmFunctionSupported = 0;
    *a2 = *(_OWORD *)&v12[32];
  }
LABEL_31:
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  return (unsigned int)IsDsmFunctionSupported;
}
