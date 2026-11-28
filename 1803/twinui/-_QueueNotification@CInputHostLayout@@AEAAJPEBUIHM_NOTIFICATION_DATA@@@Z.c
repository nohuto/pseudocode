/*
 * XREFs of ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x18020F598
 * Callers:
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18020EEA0 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18020EF60 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180103ECC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18020E608 (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x1802100A0 (-CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x18029650C (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIDialogManager@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803980A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_1803980A0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CInputHostLayout::_QueueNotification(CInputHostLayout *this, const struct IHM_NOTIFICATION_DATA *a2)
{
  RTL_SRWLOCK *v2; // r13
  HWND v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // rdx
  struct IPerWindowNotificationQueue **v10; // rdx
  struct IPerWindowNotificationQueue *v11; // rcx
  unsigned __int64 v12; // r12
  unsigned __int64 i; // r15
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  _OWORD *v17; // rdx
  struct IPerWindowNotificationQueue *v19; // [rsp+30h] [rbp-40h] BYREF
  HWND v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  int v23; // [rsp+50h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+54h] [rbp-1Ch] BYREF
  int v25; // [rsp+64h] [rbp-Ch]

  v2 = (RTL_SRWLOCK *)((char *)this + 256);
  AcquireSRWLockExclusive((PSRWLOCK)this + 32);
  v5 = *(HWND *)a2;
  v6 = (_QWORD *)((char *)this + 264);
  v19 = 0LL;
  v21 = 0LL;
  v20 = v5;
  v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
         (_QWORD *)this + 33,
         &v20,
         v7,
         &v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( v8 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v8 = CPerWindowNotificationQueue_CreateInstance(*(HWND *)a2, &v19);
    if ( v8 < 0 )
      goto LABEL_14;
    v9 = *((_QWORD *)this + 34);
    v8 = 0;
    if ( v9 != *((_QWORD *)this + 36)
      || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (char *)this + 264,
                 v9 + 1),
          v8 >= 0) )
    {
      v10 = (struct IPerWindowNotificationQueue **)(*((_QWORD *)this + 33) + 8 * (*((_QWORD *)this + 34))++);
      if ( v10 )
      {
        v11 = v19;
        *v10 = v19;
        if ( v11 )
          (*(void (__fastcall **)(struct IPerWindowNotificationQueue *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      (__int64 *)&v19,
      (__int64 *)(*v6 + 8 * v22));
  }
  if ( v8 >= 0 )
  {
    v23 = *((_DWORD *)a2 + 3);
    v25 = *((_DWORD *)a2 + 2);
    CopyRect(&rcDst, (const RECT *)a2 + 1);
    if ( *((_DWORD *)a2 + 3) == 1 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IPerWindowNotificationQueue *, int *))(*(_QWORD *)v19 + 40LL))(v19, &v23);
    }
    else
    {
      v12 = *((_QWORD *)this + 34);
      for ( i = 0LL; i < v12; ++i )
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(*v6 + 8 * i) + 40LL))(*(_QWORD *)(*v6 + 8 * i), &v23);
    }
  }
LABEL_14:
  ReleaseSRWLockExclusive(v2);
  if ( v8 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 37);
    v8 = 0;
    v16 = *((_QWORD *)this + 39);
    if ( v16 != *((_QWORD *)this + 41)
      || (v8 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                 (char *)this + 304,
                 v16 + 1,
                 v14,
                 v15),
          v8 >= 0) )
    {
      ++*((_QWORD *)this + 39);
      v17 = (_OWORD *)(32LL * *((_QWORD *)this + 39) + *((_QWORD *)this + 38) - 32LL);
      if ( v17 )
      {
        *v17 = *(_OWORD *)a2;
        v17[1] = *((_OWORD *)a2 + 1);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 37);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::AddRef(this);
      SubmitThreadpoolWork(*((PTP_WORK *)this + 42));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v8;
}
