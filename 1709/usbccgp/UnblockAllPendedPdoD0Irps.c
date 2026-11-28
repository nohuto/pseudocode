/*
 * XREFs of UnblockAllPendedPdoD0Irps @ 0x1C0003D50
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003120 (UnblockWorkBlockedOnPendingParentD0.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004FF0 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0005310 (WPP_RECORDER_SF_qLL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 *     StartIdleTimer @ 0x1C001F8A0 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C001FAF0 (AcquireMutex.c)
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
  __int64 *v10; // rdi
  unsigned int v11; // esi
  void (__fastcall *v12)(__int64 *, __int64, _QWORD); // r14
  __int64 v13; // r15
  int v14; // edx
  int v15; // r8d
  int v16; // edx
  int v17; // ecx
  int v18; // [rsp+58h] [rbp-40h]
  __int64 *v19; // [rsp+60h] [rbp-38h] BYREF
  __int64 **v20; // [rsp+68h] [rbp-30h]

  v20 = &v19;
  v19 = (__int64 *)&v19;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  *(_BYTE *)(a1 + 352) = 0;
  v3 = (__int64 ****)(a1 + 360);
  v4 = v2;
  while ( *v3 != (__int64 ***)v3 )
  {
    v5 = *v3;
    if ( (*v3)[1] != (__int64 **)v3 || (v6 = *v5, (*v5)[1] != (__int64 *)v5) )
      __fastfail(3u);
    *v3 = (__int64 ***)v6;
    v6[1] = (__int64 *)v3;
    v7 = v20;
    if ( *v20 != (__int64 *)&v19 )
      __fastfail(3u);
    v5[1] = v20;
    *v5 = &v19;
    *v7 = v5;
    v20 = (__int64 **)v5;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v4);
  while ( 1 )
  {
    result = v19;
    if ( v19 == (__int64 *)&v19 )
      break;
    if ( (__int64 **)v19[1] != &v19 || (v9 = (__int64 *)*v19, *(__int64 **)(*v19 + 8) != v19) )
      __fastfail(3u);
    v19 = (__int64 *)*v19;
    v10 = result - 43;
    v11 = -1073741668;
    v9[1] = (__int64)&v19;
    result[1] = (__int64)result;
    *result = (__int64)result;
    v12 = (void (__fastcall *)(__int64 *, __int64, _QWORD))result[2];
    v13 = *(result - 1);
    *(result - 1) = 0LL;
    result[2] = 0LL;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v11 = 0;
    if ( !KeGetCurrentIrql() && *(_BYTE *)(a1 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(a1 + 904));
      v18 = *(_DWORD *)(a1 + 896);
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v14, v15, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
      {
        v17 = *(_DWORD *)(a1 + 856);
        if ( (unsigned int)(v17 - 2) <= 1 )
        {
          *(_DWORD *)(a1 + 856) = 1;
          LOBYTE(v16) = 4;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(a1 + 1368),
            v16,
            7,
            57,
            (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
            *(_QWORD *)(a1 + 32),
            v17,
            1);
          StartIdleTimer(a1, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
    }
    v12(v10, v13, v11);
  }
  return result;
}
