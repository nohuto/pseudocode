/*
 * XREFs of ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x18029C5F8
 * Callers:
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029BDD0 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029BEA0 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180118A34 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011C7C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIDialogManager@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180148720 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_180148720.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18029B7C8 (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x18029C190 (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x18029D210 (-CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@.c)
 */

__int64 __fastcall CInputHostLayout::_QueueNotification(CInputHostLayout *this, const struct IHM_NOTIFICATION_DATA *a2)
{
  RTL_SRWLOCK *v2; // r13
  HWND v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // r8
  int v8; // ebx
  void *v9; // r8
  __int64 v10; // rdx
  struct IPerWindowNotificationQueue **v11; // rdx
  struct IPerWindowNotificationQueue *v12; // rcx
  unsigned __int64 v13; // r12
  unsigned __int64 i; // r15
  void *v15; // r8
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
    v10 = *((_QWORD *)this + 34);
    v8 = 0;
    if ( v10 != *((_QWORD *)this + 36)
      || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (__int64)this + 264,
                 v10 + 1,
                 v9),
          v8 >= 0) )
    {
      v11 = (struct IPerWindowNotificationQueue **)(*((_QWORD *)this + 33) + 8 * (*((_QWORD *)this + 34))++);
      if ( v11 )
      {
        v12 = v19;
        *v11 = v19;
        if ( v12 )
          (*(void (__fastcall **)(struct IPerWindowNotificationQueue *))(*(_QWORD *)v12 + 8LL))(v12);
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
      v13 = *((_QWORD *)this + 34);
      for ( i = 0LL; i < v13; ++i )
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
                 (__int64)this + 304,
                 v16 + 1,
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
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::AddRef((__int64)this);
      SubmitThreadpoolWork(*((PTP_WORK *)this + 42));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v8;
}
