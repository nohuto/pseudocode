/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180154B7C
 * Callers:
 *     _lambda_1dd5c296f5582beb287b1a24c28619c4_::operator() @ 0x1801381B8 (_lambda_1dd5c296f5582beb287b1a24c28619c4_--operator().c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::operator() @ 0x180139044 (_lambda_976aeeb1db44afb42db31cb3099738d2_--operator().c)
 *     _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator() @ 0x18013946C (_lambda_b5e993972c3b5b1fd744d6c7858c99f6_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180154AD0 (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801557E0 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x18015593C (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180155B08 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     McTemplateU0zxqzz @ 0x180156778 (McTemplateU0zxqzz.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueErrorEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  _QWORD *v13; // rax
  __int64 v14; // r9
  _QWORD *v15; // rbx
  signed int v16; // esi
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rdx
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  __int64 v27; // [rsp+40h] [rbp-48h] BYREF
  RTL_SRWLOCK *v28[8]; // [rsp+48h] [rbp-40h] BYREF
  int v29; // [rsp+98h] [rbp+10h]
  int v30; // [rsp+A0h] [rbp+18h]

  v30 = a3;
  v29 = a2;
  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[7] = 0LL;
    v13[8] = 0LL;
    v13[9] = 0LL;
    v13[10] = 0LL;
    v13[11] = 0LL;
    v13[12] = 0LL;
    v13[14] = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = v15 == 0LL ? 0x8007000E : 0;
  if ( !v15 )
  {
LABEL_25:
    if ( v16 >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    {
      CUploadQueueManager::_ClearTimer((CUploadQueueManager *)a1, 1);
      _InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
      v16 = CUploadQueueManager::_FlushAndUploadErrors((CUploadQueueManager *)a1);
    }
    goto LABEL_28;
  }
  v15[6] = a3;
  *((_DWORD *)v15 + 26) = a4;
  *((_DWORD *)v15 + 27) = a8;
  if ( v15[14] != a9 )
  {
    v27 = a9;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v27);
    v27 = v15[14];
    v15[14] = a9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v15,
          a2,
          0xFFFFFFFFFFFFFFFFuLL,
          v14);
  if ( v16 >= 0 )
  {
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v15 + 3,
            a7,
            0xFFFFFFFFFFFFFFFFuLL,
            v17);
    if ( v16 >= 0 )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v15 + 7,
              a5,
              0xFFFFFFFFFFFFFFFFuLL,
              v18);
      if ( v16 >= 0 )
      {
        v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v15 + 10,
                a6,
                0x17318uLL,
                v19);
        if ( v16 >= 0 )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v28, (RTL_SRWLOCK *)(a1 + 40));
          if ( *(_QWORD *)(a1 + 56) >= 0x19uLL )
          {
            v20 = *(__int64 **)(a1 + 48);
            v21 = *(_QWORD *)(a1 + 56);
            v22 = *v20;
            if ( v21 )
            {
              if ( v21 != 1 )
              {
                memmove(v20, v20 + 1, 8 * (v21 - 1));
                v21 = *(_QWORD *)(a1 + 56);
              }
              *(_QWORD *)(a1 + 56) = v21 - 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
                McTemplateU0zxqzz(
                  (_DWORD)v20,
                  (unsigned int)&ConnectedSearch_ErrorInstDroppedOverflow,
                  *(_QWORD *)v22,
                  *(_QWORD *)(v22 + 48),
                  *(_DWORD *)(v22 + 104),
                  *(_QWORD *)(v22 + 56),
                  *(_QWORD *)(v22 + 80));
              goto LABEL_15;
            }
            v16 = -2147316575;
          }
          v22 = 0LL;
          if ( v16 < 0 )
          {
LABEL_23:
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v28);
            if ( v22 )
              ERROR_QUEUE_ENTRY::`scalar deleting destructor'((ERROR_QUEUE_ENTRY *)v22);
            goto LABEL_25;
          }
LABEL_15:
          v23 = *(_QWORD *)(a1 + 56);
          v16 = 0;
          if ( v23 != *(_QWORD *)(a1 + 72)
            || (v16 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        a1 + 48,
                        v23 + 1),
                v16 >= 0) )
          {
            v24 = (_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * (*(_QWORD *)(a1 + 56))++);
            if ( v24 )
              *v24 = v15;
          }
          v25 = 0LL;
          if ( v16 < 0 )
            v25 = v15;
          v15 = v25;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zxqzz((_DWORD)v20, (unsigned int)&ConnectedSearch_UploadEventEnqueued, v29, v30, a4, a5, a6);
          goto LABEL_23;
        }
      }
    }
  }
LABEL_28:
  if ( v15 )
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'((ERROR_QUEUE_ENTRY *)v15);
  return (unsigned int)v16;
}
