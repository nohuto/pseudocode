/*
 * XREFs of Pdcv2ActivationClientRegister @ 0x1801EACB4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     TraceLoggingRegister @ 0x180004730 (TraceLoggingRegister.c)
 *     McGenEventRegister @ 0x180004DBC (McGenEventRegister.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     PdcPortOpen @ 0x1801EB368 (PdcPortOpen.c)
 *     PdcAcquireRwLockExclusive2 @ 0x1801EBA30 (PdcAcquireRwLockExclusive2.c)
 *     PdcGetModuleName @ 0x1801EBABC (PdcGetModuleName.c)
 *     PdcReleaseRwLockExclusive2 @ 0x1801EBB28 (PdcReleaseRwLockExclusive2.c)
 *     PdcRwLockInitialize2 @ 0x1801EBBA4 (PdcRwLockInitialize2.c)
 *     PdcRwLockUninitialize2 @ 0x1801EBBFC (PdcRwLockUninitialize2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER @ 0x1801EC768 (Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x1801EC820 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801EC864 (PdcCreateWatchdogAroundClientCall.c)
 */

__int64 __fastcall Pdcv2ActivationClientRegister(__int64 a1, __int128 *a2, _QWORD *a3)
{
  char v3; // r15
  int v6; // esi
  char *Heap; // rax
  char *v8; // rdi
  __int128 v9; // xmm0
  __int64 v10; // rcx
  int ModuleName; // eax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // rdx
  _BYTE pv[48]; // [rsp+40h] [rbp-48h] BYREF
  __int64 (__fastcall *v17)(); // [rsp+A0h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = 0;
  if ( *(_DWORD *)a2 == 1 && *((_QWORD *)a2 + 1) )
  {
    PdcCreateWatchdogAroundClientCall(pv);
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xF8uLL);
    v8 = Heap;
    if ( Heap )
    {
      memset_0(Heap, 0, 0xF8uLL);
      v6 = PdcRwLockInitialize2(v8 + 8);
      if ( v6 >= 0 )
      {
        v3 = 1;
        PdcAcquireRwLockExclusive2(v8 + 8, 0LL);
        *(_DWORD *)v8 = 843138128;
        *((_DWORD *)v8 + 6) = 77;
        v8[64] = 1;
        *((_QWORD *)v8 + 10) = v8 + 72;
        *((_QWORD *)v8 + 9) = v8 + 72;
        v9 = *a2;
        v17 = Pdcv2pActivationClientCallback;
        *(_OWORD *)(v8 + 40) = v9;
        *((_QWORD *)v8 + 7) = *((_QWORD *)a2 + 2);
        ModuleName = PdcGetModuleName(v10, v8 + 92);
        v13 = 0;
        if ( ModuleName >= 0 )
          v13 = (_DWORD)v8 + 92;
        v6 = PdcPortOpen(v13, v12, (_DWORD)v8, (unsigned int)&v17);
        if ( !v6 )
        {
          *a3 = v8;
          if ( _InterlockedIncrement(&g_RegistrationCount) == 1 )
          {
            McGenEventRegister(&PDC_EVENT_PROVIDER, v14, PDC_EVENT_PROVIDER_Context, PDC_EVENT_PROVIDER_Context);
            TraceLoggingRegister((TraceLoggingHProvider)&dword_18033E190);
          }
          Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER(v8, 0LL);
          PdcReleaseRwLockExclusive2(v8 + 8, 0LL);
          v8 = 0LL;
        }
      }
      if ( v8 )
      {
        if ( v3 )
        {
          PdcReleaseRwLockExclusive2(v8 + 8, 0LL);
          PdcRwLockUninitialize2(v8 + 8);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
    }
    else
    {
      v6 = -1073741801;
    }
  }
  else
  {
    v6 = -1073741584;
  }
  PdcCancelWatchdogAroundClientCall(pv);
  return (unsigned int)v6;
}
