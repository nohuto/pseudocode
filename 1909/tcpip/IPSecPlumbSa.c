/*
 * XREFs of IPSecPlumbSa @ 0x1C0250184
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024F5FC (IPSecAttemptOffload.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecRefItomIf @ 0x1C019DD90 (IPSecRefItomIf.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecInitRefSa @ 0x1C024059C (IPSecInitRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecTraceSaV4 @ 0x1C024ECF4 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024EFDC (IPSecTraceSaV6.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024F1BC (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecAllocateOffloadSaAdd @ 0x1C024F45C (IPSecAllocateOffloadSaAdd.c)
 *     IPSecAllocateOffloadSaParams @ 0x1C024F5A0 (IPSecAllocateOffloadSaParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C024F96C (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecFillOffloadContext @ 0x1C024FABC (IPSecFillOffloadContext.c)
 *     IPSecIsValidOffloadStateChange @ 0x1C024FEA4 (IPSecIsValidOffloadStateChange.c)
 *     IPSecUninitOffloadParams @ 0x1C0250784 (IPSecUninitOffloadParams.c)
 *     IPsecInsertInSaList @ 0x1C0250CB4 (IPsecInsertInSaList.c)
 *     IPsecRemoveFromSaList @ 0x1C0250E68 (IPsecRemoveFromSaList.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1C0253AE0 (IPSecFillOffloadAddSaV1.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1C02541F0 (IPSecFillOffloadAddSaV2.c)
 */

__int64 __fastcall IPSecPlumbSa(volatile signed __int32 *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rcx
  __int64 OffloadSaParams; // rbx
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r14
  unsigned __int32 v12; // edx
  __int64 v13; // rcx
  volatile signed __int32 *v14; // r8
  __int64 v15; // [rsp+20h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v19; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v20; // [rsp+98h] [rbp+38h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+48h] BYREF

  v19 = a1;
  v16 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  IPSecRefOffloadParams(18LL, a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 68));
  if ( *(_DWORD *)(a2 + 64) == 2 && *(_DWORD *)(a2 + 68) > *(_DWORD *)(a2 + 100) )
  {
    OffloadSaParams = WfpReportAppErrorAsNtStatus(v5, (int)"IPSecPlumbSa", -1073741670);
  }
  else
  {
    OffloadSaParams = IPSecAllocateOffloadSaParams((void **)&v20);
    if ( !OffloadSaParams )
    {
      v8 = v20;
      IPSecInitRefSa(v20);
      IPSecRefItomIf(v9, a2);
      *((_QWORD *)v8 + 2) = a2;
      OffloadSaParams = IPSecAllocateOffloadSaAdd((void **)&v16, a3, (void **)&v21);
      if ( !OffloadSaParams )
      {
        OffloadSaParams = IPsecInsertInSaList(a2, v19, &v17);
        if ( !OffloadSaParams )
        {
          IPSecRefOffloadParams(21LL, v19);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v19 + 62, &LockHandle);
          v10 = v21;
          if ( *(_DWORD *)(a2 + 64) == 1 )
            IPSecFillOffloadAddSaV1(v19, a3, v21);
          else
            IPSecFillOffloadAddSaV2(v19, a3, v21);
          v11 = v16;
          IPSecFillOffloadContext((__int64)v19, v10, *(_DWORD *)(a2 + 64), (__int64)v8, v16);
          if ( IPSecIsValidOffloadStateChange(*((_DWORD *)v19 + 217), 1) )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
            {
              LODWORD(v15) = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xDu,
                (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids,
                *((_DWORD *)v14 + 54),
                v15);
              v14 = v19;
            }
            if ( *((_DWORD *)v14 + 30) == 4 )
              IPSecTraceSaV4((__int64)v14, v12);
            else
              IPSecTraceSaV6((__int64)v14);
            OffloadSaParams = IPSecAllocateAndQueueWorkItem((__int64)IPSecPlumbHw, v11);
            if ( !OffloadSaParams )
            {
              *((_DWORD *)v19 + 217) = 1;
              *((_QWORD *)v19 + 109) = *(_QWORD *)(a2 + 48);
              IPSecRefOffloadParams(0LL, v8);
              IPSecRefOffloadParams(1LL, v8);
              *((_QWORD *)v19 + 112) = v8;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return 0LL;
            }
          }
          else
          {
            OffloadSaParams = WfpReportAppErrorAsNtStatus(v13, (int)"IPSecPlumbSa", -1073741811);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 68));
  IPSecDeRefSa(18LL, &v19);
  if ( v17 )
  {
    IPsecRemoveFromSaList(a2, v17, 0LL);
    IPSecDeRefSa(21LL, &v19);
  }
  if ( v20 )
  {
    IPSecUninitOffloadParams();
    WfpNamedPoolFree(0x4F6F7449u, (PVOID *)&v20);
  }
  IPSecDeallocateOffloadSaAdd((PVOID *)&v16, (PVOID *)&v21);
  if ( OffloadSaParams )
    WfpReportErrorIPSec(OffloadSaParams, "IPSecPlumbSa");
  return OffloadSaParams;
}
