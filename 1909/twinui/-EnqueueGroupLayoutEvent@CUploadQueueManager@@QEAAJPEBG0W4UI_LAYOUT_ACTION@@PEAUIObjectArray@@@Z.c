/*
 * XREFs of ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801C6F6C
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801A7A10 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011C7C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801AA4A0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C03E0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C04A0 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C6C20 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C7914 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C7F88 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueGroupLayoutEvent(
        __int64 a1,
        const WCHAR *a2,
        RTL_SRWLOCK *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int i; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  int EmptyJsonArray; // edi
  __int64 *v11; // rax
  __int64 *v12; // rbx
  CJsonSerializer *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  void *v16; // r8
  __int64 v17; // rdx
  __int64 **v18; // rdx
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp+18h] BYREF

  v20 = a3;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v20, (RTL_SRWLOCK *)(a1 + 80));
  for ( i = 0; (unsigned __int64)i < *(_QWORD *)(a1 + 96); ++i )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*(_QWORD *)(a1 + 88) + 8LL * i),
           a2,
           -1) == 2 )
    {
      EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                         *(CJsonSerializer **)(a1 + 176),
                         v8,
                         v9,
                         a5,
                         *(struct Windows::Data::Json::IJsonArray **)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL * i) + 24LL));
      goto LABEL_22;
    }
  }
  v11 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v12,
                       (__int64)a2,
                       0xFFFFFFFFFFFFFFFFuLL);
    if ( EmptyJsonArray >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12 + 3);
      EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v13, (struct Windows::Data::Json::IJsonArray **)v12 + 3);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                           *(CJsonSerializer **)(a1 + 176),
                           v14,
                           v15,
                           a5,
                           (struct Windows::Data::Json::IJsonArray *)v12[3]);
        if ( EmptyJsonArray >= 0 )
        {
          v17 = *(_QWORD *)(a1 + 96);
          EmptyJsonArray = 0;
          if ( v17 != *(_QWORD *)(a1 + 112)
            || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                   a1 + 88,
                                   v17 + 1,
                                   v16),
                EmptyJsonArray >= 0) )
          {
            v18 = (__int64 **)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
            if ( v18 )
              *v18 = v12;
          }
          if ( EmptyJsonArray >= 0 )
            v12 = 0LL;
        }
      }
    }
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
  if ( v12 )
    LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v12);
LABEL_22:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
