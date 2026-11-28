/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C7B18
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801A7A10 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_223376905fee3492e169783821019ee3_::operator() @ 0x1801A7DA0 (_lambda_223376905fee3492e169783821019ee3_--operator().c)
 *     _lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_::operator() @ 0x1801A8010 (_lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_--operator().c)
 *     _lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_::operator() @ 0x1801A85D0 (_lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_--operator().c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::operator() @ 0x1801A8BF0 (_lambda_a3f689a289e3b6ade74475f61531aefa_--operator().c)
 *     _lambda_b2a1af4e947398c12839a4e98691898b_::operator() @ 0x1801A8F04 (_lambda_b2a1af4e947398c12839a4e98691898b_--operator().c)
 *     _lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::operator() @ 0x1801A9338 (_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_--operator().c)
 *     _lambda_e1d4a90c623f03d4a3af484948c14744_::operator() @ 0x1801A941C (_lambda_e1d4a90c623f03d4a3af484948c14744_--operator().c)
 *     _lambda_ed534218c2542b7f359c782a8e59e963_::operator() @ 0x1801A952C (_lambda_ed534218c2542b7f359c782a8e59e963_--operator().c)
 *     _lambda_f95a8561b5fad4beecf70f3acb4fc349_::operator() @ 0x1801A9854 (_lambda_f95a8561b5fad4beecf70f3acb4fc349_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run @ 0x1801B0960 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___--Run.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011C7C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C6C64 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C7914 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C7F88 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, int a4)
{
  XLS_QUEUE_ENTRY *v8; // rax
  XLS_QUEUE_ENTRY *v9; // rbx
  int v10; // edi
  void *v11; // r8
  PVOID Ptr; // rdx
  XLS_QUEUE_ENTRY **v13; // rdx
  XLS_QUEUE_ENTRY *v14; // rax
  RTL_SRWLOCK *v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v8 = (XLS_QUEUE_ENTRY *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    *((_DWORD *)v9 + 12) = a4;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v9,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v9 + 24,
              a3,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v16, a1 + 15);
        v10 = 0;
        Ptr = a1[17].Ptr;
        if ( Ptr != a1[19].Ptr
          || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)&a1[16],
                      (unsigned __int64)Ptr + 1,
                      v11),
              v10 >= 0) )
        {
          v13 = (XLS_QUEUE_ENTRY **)((char *)a1[16].Ptr + 8 * (__int64)a1[17].Ptr++);
          if ( v13 )
            *v13 = v9;
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v16);
        v14 = 0LL;
        if ( v10 < 0 )
          v14 = v9;
        v9 = v14;
        if ( v10 >= 0 && CUploadQueueManager::_CanUploadNow(a1) )
          v10 = CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v9 )
    XLS_QUEUE_ENTRY::`scalar deleting destructor'(v9);
  return (unsigned int)v10;
}
