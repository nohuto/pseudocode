/*
 * XREFs of ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800ADB28
 * Callers:
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800ADA20 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z.c)
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18026F480 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180014E0C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x1800ADDB4 (-CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@.c)
 *     ??4?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800AE590 (--4-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800AE5E8 (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x1800B0A28 (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIDialogManager@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180148E10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_180148E10.c)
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
  __int64 v15; // rdx
  _OWORD *v16; // rdx
  struct IPerWindowNotificationQueue *v18; // [rsp+30h] [rbp-39h] BYREF
  HWND v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  int v22; // [rsp+50h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+54h] [rbp-15h] BYREF
  tagRECT v24; // [rsp+64h] [rbp-5h] BYREF
  tagRECT v25; // [rsp+74h] [rbp+Bh] BYREF
  int v26; // [rsp+84h] [rbp+1Bh]

  v2 = (RTL_SRWLOCK *)((char *)this + 256);
  AcquireSRWLockExclusive((PSRWLOCK)this + 32);
  v5 = *(HWND *)a2;
  v6 = (_QWORD *)((char *)this + 264);
  v18 = 0LL;
  v20 = 0LL;
  v19 = v5;
  v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
         (char *)this + 264,
         &v19,
         v7,
         &v21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  if ( v8 < 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    v8 = CPerWindowNotificationQueue_CreateInstance(*(HWND *)a2, &v18);
    if ( v8 < 0 )
      goto LABEL_14;
    v10 = *((_QWORD *)this + 34);
    v8 = 0;
    if ( v10 != *((_QWORD *)this + 36)
      || (v8 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)this + 264,
                 v10 + 1,
                 v9),
          v8 >= 0) )
    {
      v11 = (struct IPerWindowNotificationQueue **)(*((_QWORD *)this + 33) + 8 * (*((_QWORD *)this + 34))++);
      if ( v11 )
      {
        v12 = v18;
        *v11 = v18;
        if ( v12 )
          (*(void (__fastcall **)(struct IPerWindowNotificationQueue *))(*(_QWORD *)v12 + 8LL))(v12);
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(&v18, *v6 + 8 * v21);
  }
  if ( v8 >= 0 )
  {
    v22 = *((_DWORD *)a2 + 3);
    v26 = *((_DWORD *)a2 + 2);
    CopyRect(&rcDst, (const RECT *)a2 + 1);
    CopyRect(&v24, (const RECT *)a2 + 2);
    CopyRect(&v25, (const RECT *)a2 + 3);
    if ( *((_DWORD *)a2 + 3) == 1 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IPerWindowNotificationQueue *, int *))(*(_QWORD *)v18 + 40LL))(v18, &v22);
    }
    else
    {
      v13 = *((_QWORD *)this + 34);
      for ( i = 0LL; i < v13; ++i )
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(*v6 + 8 * i) + 40LL))(*(_QWORD *)(*v6 + 8 * i), &v22);
    }
  }
LABEL_14:
  ReleaseSRWLockExclusive(v2);
  if ( v8 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 37);
    v8 = 0;
    v15 = *((_QWORD *)this + 39);
    if ( v15 != *((_QWORD *)this + 41)
      || (v8 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                 (char *)this + 304,
                 v15 + 1),
          v8 >= 0) )
    {
      v16 = (_OWORD *)((++*((_QWORD *)this + 39) << 6) + *((_QWORD *)this + 38) - 64LL);
      if ( v16 )
      {
        *v16 = *(_OWORD *)a2;
        v16[1] = *((_OWORD *)a2 + 1);
        v16[2] = *((_OWORD *)a2 + 2);
        v16[3] = *((_OWORD *)a2 + 3);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 37);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::AddRef(this);
      SubmitThreadpoolWork(*((PTP_WORK *)this + 42));
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v8;
}
