/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801559B8
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x180137C6C (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_133e986e8cedafaf2593db02d1d333c4_::operator() @ 0x180137FF8 (_lambda_133e986e8cedafaf2593db02d1d333c4_--operator().c)
 *     _lambda_13d8ceb4b9eafa36a509c054cbdbf810_::operator() @ 0x180138100 (_lambda_13d8ceb4b9eafa36a509c054cbdbf810_--operator().c)
 *     _lambda_5d51d655f062418448b4e00533f9316d_::operator() @ 0x1801387F8 (_lambda_5d51d655f062418448b4e00533f9316d_--operator().c)
 *     _lambda_5fdd8297a5cc6e2813a516e8f26385bf_::operator() @ 0x1801388F0 (_lambda_5fdd8297a5cc6e2813a516e8f26385bf_--operator().c)
 *     _lambda_848ea8287a31417ae83a698c9ce7710f_::operator() @ 0x180138EC8 (_lambda_848ea8287a31417ae83a698c9ce7710f_--operator().c)
 *     _lambda_b13e9aacd5b2e3f9e337ca4168537545_::operator() @ 0x18013935C (_lambda_b13e9aacd5b2e3f9e337ca4168537545_--operator().c)
 *     _lambda_c788c0a53ae980b1f4123140a5e9863d_::operator() @ 0x1801395D0 (_lambda_c788c0a53ae980b1f4123140a5e9863d_--operator().c)
 *     _lambda_c9ce3e2dcc121b987b961aed7528f38a_::operator() @ 0x1801396B8 (_lambda_c9ce3e2dcc121b987b961aed7528f38a_--operator().c)
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::operator() @ 0x180139968 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run @ 0x180140720 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___--Run.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180154B50 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801557E0 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180155DF0 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v8; // rax
  __int64 v9; // r9
  _QWORD *v10; // rbx
  signed int v11; // edi
  __int64 v12; // r9
  char *Ptr; // rdx
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  RTL_SRWLOCK *v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
    *((_DWORD *)v10 + 12) = a4;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v10,
            a2,
            0xFFFFFFFFFFFFFFFFuLL,
            v9);
    if ( v11 < 0 )
      goto LABEL_17;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v10 + 3,
            a3,
            0xFFFFFFFFFFFFFFFFuLL,
            v12);
    if ( v11 < 0 )
      goto LABEL_17;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v17, a1 + 15);
    v11 = 0;
    Ptr = (char *)a1[17].Ptr;
    if ( Ptr != a1[19].Ptr
      || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  &a1[16],
                  Ptr + 1),
          v11 >= 0) )
    {
      v14 = (char *)a1[16].Ptr + 8 * (__int64)a1[17].Ptr++;
      if ( v14 )
        *v14 = v10;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v17);
    v15 = 0LL;
    if ( v11 < 0 )
      v15 = v10;
    v10 = v15;
  }
  if ( v11 >= 0 && CUploadQueueManager::_CanUploadNow(a1) )
    v11 = CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
LABEL_17:
  if ( v10 )
    XLS_QUEUE_ENTRY::`scalar deleting destructor'((XLS_QUEUE_ENTRY *)v10);
  return (unsigned int)v11;
}
