/*
 * XREFs of Pdcv2ActivationClientActivate @ 0x1801EA7CC
 * Callers:
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D3180 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     Pdcv2pValidateActivationParameters @ 0x1801EB144 (Pdcv2pValidateActivationParameters.c)
 *     RtlStringCchCopyW @ 0x1801EB1D4 (RtlStringCchCopyW.c)
 *     PdcPortSendMessageSynchronously @ 0x1801EB60C (PdcPortSendMessageSynchronously.c)
 *     PdcAcquireRwLockExclusive2 @ 0x1801EBA30 (PdcAcquireRwLockExclusive2.c)
 *     PdcReleaseRwLockExclusive2 @ 0x1801EBB28 (PdcReleaseRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE @ 0x1801EC174 (Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x1801EC820 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801EC864 (PdcCreateWatchdogAroundClientCall.c)
 */

__int64 __fastcall Pdcv2ActivationClientActivate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        _DWORD *a8)
{
  _DWORD *v8; // r15
  __int64 v9; // r14
  int v13; // ebx
  _QWORD *v14; // r12
  _QWORD *v15; // rax
  _QWORD *Heap; // rax
  _QWORD *v17; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v19; // r8
  __int64 v20; // r8
  _QWORD *v21; // r8
  unsigned int v22; // edx
  _QWORD *v23; // rcx
  int v24; // eax
  _QWORD *v25; // rcx
  _BYTE pv[48]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v28[40]; // [rsp+58h] [rbp-B0h] BYREF
  int v29; // [rsp+80h] [rbp-88h]
  int v30; // [rsp+90h] [rbp-78h]
  int v31; // [rsp+94h] [rbp-74h]
  __int64 v32; // [rsp+98h] [rbp-70h]
  int v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  int v35; // [rsp+B0h] [rbp-58h]
  int v36; // [rsp+B4h] [rbp-54h]
  char v37[256]; // [rsp+B8h] [rbp-50h] BYREF
  char v38[280]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v39; // [rsp+2D0h] [rbp+1C8h] BYREF
  _BYTE v40[160]; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v41; // [rsp+3C0h] [rbp+2B8h] BYREF

  v41 = a4;
  v8 = a8;
  v9 = 0LL;
  LOBYTE(v41) = 0;
  if ( !a8 )
  {
    v13 = -1073741578;
    goto LABEL_34;
  }
  v14 = a7;
  *a8 = 1;
  if ( !v14 )
  {
    v13 = -1073741579;
    goto LABEL_34;
  }
  *v14 = 0LL;
  if ( !a1 )
    goto LABEL_6;
  v9 = a1;
  if ( *(_DWORD *)a1 != 843138128 )
  {
    v9 = 0LL;
LABEL_6:
    v13 = -1073741585;
    goto LABEL_34;
  }
  if ( (unsigned __int8)Pdcv2pValidateActivationParameters(a2)
    && a2
    && (*(_DWORD *)a2 == 1 || *(_DWORD *)a2 == 2 && ((v15 = *(_QWORD **)(a2 + 32)) == 0LL || *v15 < 2uLL)) )
  {
    PdcCreateWatchdogAroundClientCall(pv);
    PdcAcquireRwLockExclusive2(a1 + 8, &v41);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x258uLL);
    v17 = Heap;
    if ( Heap )
    {
      memset_0(Heap, 0, 0x258uLL);
      *((_DWORD *)v17 + 4) = 1094927440;
      *((_DWORD *)v17 + 5) = 1;
      v17[3] = a1;
      TickCount64 = GetTickCount64();
      *((_DWORD *)v17 + 12) = 0;
      v17[5] = TickCount64;
      v17[4] = a3;
      *((_DWORD *)v17 + 13) = *(_DWORD *)(a2 + 4);
      RtlStringCchCopyW(v17 + 9, 128LL, L"UTC Network Requests");
      v19 = *(_QWORD *)(a2 + 16);
      if ( v19 )
        RtlStringCchCopyW(v17 + 41, 128LL, v19);
      memset_0(v28, 0, 0x320uLL);
      v34 = *(_QWORD *)(a2 + 8);
      v36 = *(_DWORD *)(a2 + 4);
      v29 = 10;
      v33 = 0;
      v35 = 0;
      RtlStringCchCopyW(v37, 128LL, L"UTC Network Requests");
      v20 = *(_QWORD *)(a2 + 16);
      if ( v20 )
        RtlStringCchCopyW(v38, 128LL, v20);
      v21 = *(_QWORD **)(a2 + 24);
      if ( v21 )
      {
        v22 = 0;
        v23 = v21 + 1;
        do
        {
          if ( (unsigned __int64)v22 >= *v21 )
            break;
          ++v22;
          *(_QWORD *)((char *)v23 + v40 - (_BYTE *)v21) = v23[1];
          *(_QWORD *)((char *)v23 + (char *)&v39 - (char *)v21) = *v23;
          v23 += 2;
        }
        while ( v22 < 0xA );
        v39 = v22;
      }
      v13 = PdcPortSendMessageSynchronously(*(_QWORD *)(a1 + 32), v28);
      if ( v13 < 0 || (v13 = v30, v24 = v31, *v8 = v31, v13 < 0) || v24 == 300 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
      }
      else
      {
        v17[74] = v32;
        *((_BYTE *)v17 + 60) = 0;
        *((_DWORD *)v17 + 14) = v31;
        ++*(_DWORD *)(a1 + 220);
        ++*(_DWORD *)(a1 + 224);
        ++*(_DWORD *)(a1 + 228);
        v25 = *(_QWORD **)(a1 + 80);
        if ( *v25 != a1 + 72 )
          __fastfail(3u);
        v17[1] = v25;
        *v17 = a1 + 72;
        *v25 = v17;
        *(_QWORD *)(a1 + 80) = v17;
        *v14 = v17;
        Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(v17, a1, (unsigned int)v13);
      }
    }
    else
    {
      v13 = -1073741801;
    }
  }
  else
  {
    v13 = -1073741584;
  }
LABEL_34:
  if ( v13 < 0 )
    Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(0LL, v9, (unsigned int)v13);
  if ( (_BYTE)v41 )
    PdcReleaseRwLockExclusive2(v9 + 8, &v41);
  PdcCancelWatchdogAroundClientCall(pv);
  return (unsigned int)v13;
}
