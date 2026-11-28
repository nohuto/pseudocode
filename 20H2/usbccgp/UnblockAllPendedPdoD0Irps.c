/*
 * XREFs of UnblockAllPendedPdoD0Irps @ 0x1C0004EB0
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003DF0 (UnblockWorkBlockedOnPendingParentD0.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0005FF0 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C0006110 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00063B0 (WPP_RECORDER_SF_qLL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 *     StartIdleTimer @ 0x1C0023180 (StartIdleTimer.c)
 */

__int64 *__fastcall UnblockAllPendedPdoD0Irps(__int64 a1)
{
  KIRQL v2; // al
  __int64 ****v3; // rdx
  KIRQL v4; // r8
  __int64 ***v5; // rcx
  __int64 **v6; // rax
  _QWORD *v7; // rax
  __int64 *result; // rax
  __int64 *v9; // rcx
  __int64 *v10; // rsi
  unsigned int v11; // ebp
  void (__fastcall *v12)(__int64 *, __int64, _QWORD); // r14
  __int64 v13; // r15
  int v14; // edx
  int v15; // r8d
  int v16; // ecx
  int v17; // [rsp+58h] [rbp-40h]
  __int64 *v18; // [rsp+60h] [rbp-38h] BYREF
  __int64 **v19; // [rsp+68h] [rbp-30h]

  v19 = &v18;
  v18 = (__int64 *)&v18;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  v3 = (__int64 ****)(a1 + 360);
  v4 = v2;
  *(_BYTE *)(a1 + 352) = 0;
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == (__int64 ***)v3 )
      break;
    if ( v5[1] != (__int64 **)v3
      || (v6 = *v5, (*v5)[1] != (__int64 *)v5)
      || (*v3 = (__int64 ***)v6, v6[1] = (__int64 *)v3, v7 = v19, *v19 != (__int64 *)&v18) )
    {
LABEL_24:
      __fastfail(3u);
    }
    v5[1] = v19;
    *v5 = &v18;
    *v7 = v5;
    v19 = (__int64 **)v5;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v4);
  while ( 1 )
  {
    result = v18;
    if ( v18 == (__int64 *)&v18 )
      return result;
    if ( (__int64 **)v18[1] != &v18 )
      goto LABEL_24;
    v9 = (__int64 *)*v18;
    if ( *(__int64 **)(*v18 + 8) != v18 )
      goto LABEL_24;
    v18 = (__int64 *)*v18;
    v10 = result - 43;
    v11 = -1073741668;
    v9[1] = (__int64)&v18;
    v12 = (void (__fastcall *)(__int64 *, __int64, _QWORD))result[2];
    v13 = *(result - 1);
    *(result - 1) = 0LL;
    result[2] = 0LL;
    result[1] = (__int64)result;
    *result = (__int64)result;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v11 = 0;
    if ( !KeGetCurrentIrql() && *(_BYTE *)(a1 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(a1 + 904));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *(_DWORD *)(a1 + 896);
        WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v14, v15, 56);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
      {
        v16 = *(_DWORD *)(a1 + 856);
        if ( (unsigned int)(v16 - 2) <= 1 )
        {
          *(_DWORD *)(a1 + 856) = 1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v14) = 4;
            WPP_RECORDER_SF_qLL(
              *(_QWORD *)(a1 + 1368),
              v14,
              7,
              57,
              (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
              *(_QWORD *)(a1 + 32),
              v16,
              1);
          }
          StartIdleTimer(a1, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
    }
    v12(v10, v13, v11);
  }
}
