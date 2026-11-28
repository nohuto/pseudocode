/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C6C9C
 * Callers:
 *     _lambda_264860971b8c8a889ab2dd090826815a_::operator() @ 0x1801A7E9C (_lambda_264860971b8c8a889ab2dd090826815a_--operator().c)
 *     _lambda_433eb80dbb851135063d3c356e4c817c_::operator() @ 0x1801A822C (_lambda_433eb80dbb851135063d3c356e4c817c_--operator().c)
 *     _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::operator() @ 0x1801A86C0 (_lambda_6eb648f0e647b5f23de484b70bd3c3e1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011C7C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C6BCC (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C7914 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801C7A8C (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C7C64 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     McTemplateU0zxqzz @ 0x1801C89F8 (McTemplateU0zxqzz.c)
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
  __int64 v14; // rbx
  int v15; // esi
  __int64 *v16; // rcx
  void *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rax
  __int64 v24; // [rsp+40h] [rbp-48h] BYREF
  RTL_SRWLOCK *v25[8]; // [rsp+48h] [rbp-40h] BYREF
  int v26; // [rsp+98h] [rbp+10h]
  int v27; // [rsp+A0h] [rbp+18h]

  v27 = a3;
  v26 = a2;
  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (__int64)v13;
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
    v14 = 0LL;
  }
  if ( !v14 )
  {
    v15 = -2147024882;
    goto LABEL_29;
  }
  *(_QWORD *)(v14 + 48) = a3;
  *(_DWORD *)(v14 + 104) = a4;
  *(_DWORD *)(v14 + 108) = a8;
  if ( *(_QWORD *)(v14 + 112) != a9 )
  {
    v24 = a9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
    v24 = *(_QWORD *)(v14 + 112);
    *(_QWORD *)(v14 + 112) = a9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 >= 0 )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v14 + 24,
            a7,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 >= 0 )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v14 + 56,
              a5,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v15 >= 0 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v14 + 80,
                a6,
                0x17318uLL);
        if ( v15 >= 0 )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v25, (RTL_SRWLOCK *)(a1 + 40));
          if ( *(_QWORD *)(a1 + 56) >= 0x19uLL )
          {
            v16 = *(__int64 **)(a1 + 48);
            v18 = *(_QWORD *)(a1 + 56);
            v19 = *v16;
            if ( v18 )
            {
              v17 = (void *)(v18 - 1);
              if ( v18 != 1 )
              {
                memmove_0(v16, v16 + 1, 8LL * (_QWORD)v17);
                v18 = *(_QWORD *)(a1 + 56);
              }
              *(_QWORD *)(a1 + 56) = v18 - 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
                McTemplateU0zxqzz(
                  (_DWORD)v16,
                  (unsigned int)&ConnectedSearch_ErrorInstDroppedOverflow,
                  *(_QWORD *)v19,
                  *(_QWORD *)(v19 + 48),
                  *(_DWORD *)(v19 + 104),
                  *(_QWORD *)(v19 + 56),
                  *(_QWORD *)(v19 + 80));
              goto LABEL_16;
            }
            v15 = -2147316575;
          }
          v19 = 0LL;
          if ( v15 < 0 )
          {
LABEL_24:
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v25);
            if ( v19 )
              ERROR_QUEUE_ENTRY::`scalar deleting destructor'((ERROR_QUEUE_ENTRY *)v19);
            if ( v15 >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
            {
              CUploadQueueManager::_ClearTimer((CUploadQueueManager *)a1, 1);
              _InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
              v15 = CUploadQueueManager::_FlushAndUploadErrors((CUploadQueueManager *)a1);
            }
            goto LABEL_29;
          }
LABEL_16:
          v20 = *(_QWORD *)(a1 + 56);
          v15 = 0;
          if ( v20 != *(_QWORD *)(a1 + 72)
            || (v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        a1 + 48,
                        v20 + 1,
                        v17),
                v15 >= 0) )
          {
            v21 = (__int64 *)(*(_QWORD *)(a1 + 48) + 8 * (*(_QWORD *)(a1 + 56))++);
            if ( v21 )
              *v21 = v14;
          }
          v22 = 0LL;
          if ( v15 < 0 )
            v22 = v14;
          v14 = v22;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zxqzz((_DWORD)v16, (unsigned int)&ConnectedSearch_UploadEventEnqueued, v26, v27, a4, a5, a6);
          goto LABEL_24;
        }
      }
    }
  }
LABEL_29:
  if ( v14 )
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'((ERROR_QUEUE_ENTRY *)v14);
  return (unsigned int)v15;
}
