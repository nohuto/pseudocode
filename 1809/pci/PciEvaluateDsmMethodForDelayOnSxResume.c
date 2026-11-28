/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C00369B8
 * Callers:
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00389F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciIsDsmFunctionSupported @ 0x1C0038AE0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006010C (PciPrepareInputParametersForDsmMethod.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(__int64 a1, bool *a2)
{
  __int64 v2; // rax
  int IsDsmFunctionSupported; // edi
  PVOID PoolWithTag; // rax
  __int64 v8; // rdx
  void *v9; // rsi
  int v10; // edx
  _BYTE v11[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  int v14; // [rsp+48h] [rbp-30h]

  *a2 = 1;
  v2 = *(_QWORD *)(a1 + 64);
  if ( !v2 || *(_DWORD *)v2 != 1114202960 || *(_QWORD *)(v2 + 96) )
    return 3221225485LL;
  v11[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 8LL, 3LL, v11);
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
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 808LL),
          v10,
          4,
          18,
          (__int64)&WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids);
      }
      else
      {
        *a2 = v14 != 1;
      }
    }
    ExFreePoolWithTag(v9, 0x42696350u);
    return (unsigned int)IsDsmFunctionSupported;
  }
  return 3221225626LL;
}
