/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A7494
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x180187428 (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x180187AA4 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x180187E6C (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800B855B (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011A89C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801A73C0 (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801A8158 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801A82D8 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801A84C8 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     McTemplateU0zxqzz_EventWriteTransfer @ 0x1801A92F4 (McTemplateU0zxqzz_EventWriteTransfer.c)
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
  bool v18; // cf
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 *v22; // rdx
  __int64 v23; // rax
  __int64 v25; // [rsp+40h] [rbp-48h] BYREF
  RTL_SRWLOCK *v26; // [rsp+48h] [rbp-40h] BYREF
  int v27; // [rsp+98h] [rbp+10h]
  int v28; // [rsp+A0h] [rbp+18h]

  v28 = a3;
  v27 = a2;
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
    v25 = a9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    v25 = *(_QWORD *)(v14 + 112);
    *(_QWORD *)(v14 + 112) = a9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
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
          AcquireSRWLockExclusive((PSRWLOCK)(a1 + 40));
          v18 = *(_QWORD *)(a1 + 56) < 0x19uLL;
          v26 = (RTL_SRWLOCK *)(a1 + 40);
          if ( !v18 )
          {
            v16 = *(__int64 **)(a1 + 48);
            v19 = *(_QWORD *)(a1 + 56);
            v20 = *v16;
            if ( v19 )
            {
              v17 = (void *)(v19 - 1);
              if ( v19 != 1 )
              {
                memmove_0(v16, v16 + 1, 8LL * (_QWORD)v17);
                v19 = *(_QWORD *)(a1 + 56);
              }
              *(_QWORD *)(a1 + 56) = v19 - 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
                McTemplateU0zxqzz_EventWriteTransfer(
                  (_DWORD)v16,
                  (unsigned int)&ConnectedSearch_ErrorInstDroppedOverflow,
                  *(_QWORD *)v20,
                  *(_QWORD *)(v20 + 48),
                  *(_DWORD *)(v20 + 104),
                  *(_QWORD *)(v20 + 56),
                  *(_QWORD *)(v20 + 80));
              goto LABEL_16;
            }
            v15 = -2147316575;
          }
          v20 = 0LL;
          if ( v15 < 0 )
          {
LABEL_24:
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v26);
            if ( v20 )
              ERROR_QUEUE_ENTRY::`scalar deleting destructor'((ERROR_QUEUE_ENTRY *)v20);
            if ( v15 >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
            {
              CUploadQueueManager::_ClearTimer((CUploadQueueManager *)a1, 1);
              _InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
              v15 = CUploadQueueManager::_FlushAndUploadErrors((PVOID)a1);
            }
            goto LABEL_29;
          }
LABEL_16:
          v21 = *(_QWORD *)(a1 + 56);
          v15 = 0;
          if ( v21 != *(_QWORD *)(a1 + 72)
            || (v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        a1 + 48,
                        v21 + 1,
                        v17),
                v15 >= 0) )
          {
            v22 = (__int64 *)(*(_QWORD *)(a1 + 48) + 8 * (*(_QWORD *)(a1 + 56))++);
            if ( v22 )
              *v22 = v14;
          }
          v23 = 0LL;
          if ( v15 < 0 )
            v23 = v14;
          v14 = v23;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zxqzz_EventWriteTransfer(
              (_DWORD)v16,
              (unsigned int)&ConnectedSearch_UploadEventEnqueued,
              v27,
              v28,
              a4,
              a5,
              a6);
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
