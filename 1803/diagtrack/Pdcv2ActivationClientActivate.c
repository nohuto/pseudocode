/*
 * XREFs of Pdcv2ActivationClientActivate @ 0x18018F244
 * Callers:
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0DC4 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     Pdcv2pValidateActivationParameters @ 0x18018FB7C (Pdcv2pValidateActivationParameters.c)
 *     RtlStringCchCopyW @ 0x18018FC08 (RtlStringCchCopyW.c)
 *     PdcPortSendMessageSynchronously @ 0x180190028 (PdcPortSendMessageSynchronously.c)
 *     PdcAcquireRwLockExclusive2 @ 0x18019042C (PdcAcquireRwLockExclusive2.c)
 *     PdcReleaseRwLockExclusive2 @ 0x180190518 (PdcReleaseRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE @ 0x180190BC8 (Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x180191290 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801912D0 (PdcCreateWatchdogAroundClientCall.c)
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
  int v24; // ecx
  int v25; // eax
  _QWORD *v26; // rcx
  _BYTE pv[48]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v29[40]; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+88h] [rbp-80h]
  int v32; // [rsp+8Ch] [rbp-7Ch]
  __int64 v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  int v36; // [rsp+A8h] [rbp-60h]
  int v37; // [rsp+ACh] [rbp-5Ch]
  char v38[256]; // [rsp+B0h] [rbp-58h] BYREF
  char v39[280]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v40; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v41[168]; // [rsp+2D0h] [rbp+1C8h] BYREF
  int v42; // [rsp+3C0h] [rbp+2B8h] BYREF

  v42 = a4;
  v8 = a8;
  v9 = 0LL;
  LOBYTE(v42) = 0;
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
    PdcAcquireRwLockExclusive2(a1 + 8, &v42);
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
      memset_0(v29, 0, 0x318uLL);
      v35 = *(_QWORD *)(a2 + 8);
      v37 = *(_DWORD *)(a2 + 4);
      v30 = 10;
      v34 = 0;
      v36 = 0;
      RtlStringCchCopyW(v38, 128LL, L"UTC Network Requests");
      v20 = *(_QWORD *)(a2 + 16);
      if ( v20 )
        RtlStringCchCopyW(v39, 128LL, v20);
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
          *(_QWORD *)((char *)v23 + v41 - (_BYTE *)v21) = v23[1];
          *(_QWORD *)((char *)v23 + (char *)&v40 - (char *)v21) = *v23;
          v23 += 2;
        }
        while ( v22 < 0xA );
        v40 = v22;
      }
      v13 = PdcPortSendMessageSynchronously(*(_QWORD *)(a1 + 32), v29);
      if ( v13 < 0 || (v13 = v31, v24 = v32, v25 = ~v31, *v8 = v32, v25 >= 0) || v24 == 300 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
      }
      else
      {
        v17[74] = v33;
        *((_BYTE *)v17 + 60) = 0;
        *((_DWORD *)v17 + 14) = v32;
        ++*(_DWORD *)(a1 + 220);
        ++*(_DWORD *)(a1 + 224);
        ++*(_DWORD *)(a1 + 228);
        v26 = *(_QWORD **)(a1 + 80);
        if ( *v26 != a1 + 72 )
          __fastfail(3u);
        v17[1] = v26;
        *v17 = a1 + 72;
        *v26 = v17;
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
  if ( (_BYTE)v42 )
    PdcReleaseRwLockExclusive2(v9 + 8, &v42);
  PdcCancelWatchdogAroundClientCall(pv);
  return (unsigned int)v13;
}
