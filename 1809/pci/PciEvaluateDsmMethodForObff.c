/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x1C0036E24
 * Callers:
 *     ExpressInitializeObffValue @ 0x1C003830C (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002B64 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00389F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciIsDsmFunctionSupported @ 0x1C0038AE0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006010C (PciPrepareInputParametersForDsmMethod.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(__int64 a1, _OWORD *a2)
{
  void *v4; // rdi
  int v5; // edx
  int IsDsmFunctionSupported; // ebx
  __int64 v7; // rcx
  PVOID PoolWithTag; // rax
  __int64 v10; // rdx
  _BYTE v11[8]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v12[52]; // [rsp+48h] [rbp-11h] BYREF

  v11[0] = 0;
  v4 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 4LL, 2LL, v11);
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
      v7 = *(_QWORD *)(a1 + 64);
      if ( v7 && *(_DWORD *)v7 == 1114202960 )
      {
        LOBYTE(v5) = 3;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v7 + 808),
          v5,
          4,
          16,
          (__int64)&WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids,
          IsDsmFunctionSupported);
      }
      else
      {
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(*(_QWORD *)(v7 + 80) + 808LL),
          3u,
          4u,
          0x11u,
          (__int64)&WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids,
          *(_DWORD *)(v7 + 28) & 0x1F,
          (unsigned __int8)*(_DWORD *)(v7 + 28) >> 5,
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
