/*
 * XREFs of ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x18029CD1C
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x18029C368 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18008E560 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIDialogManager@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180148720 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_180148720.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x18029B83C (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMe.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18029C26C (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 */

__int64 __fastcall CInputHostLayout::_SubmitWindowNotificationTask(RTL_SRWLOCK *a1, __int64 a2, int a3, __int64 a4)
{
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // edi
  _QWORD **Ptr; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  __int64 v19[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = a2;
    v8[2] = a3;
    *((_QWORD *)v8 + 2) = a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::AddRef((__int64)a1);
    *(_QWORD *)(v11 + 24) = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v11 + 24));
  }
  else
  {
    v11 = 0LL;
  }
  v19[0] = v11;
  if ( !v11 )
    goto LABEL_7;
  v12 = CInputHostLayout::_EnsureTaskScheduler(a1, v9, v10);
  if ( v12 >= 0 )
  {
    Ptr = (_QWORD **)a1[25].Ptr;
    v14 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
    {
      v16 = shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
              v14,
              v15,
              v19);
      v11 = v19[0];
      v17 = v16;
    }
    else
    {
      v17 = 0LL;
    }
    if ( !v17 )
    {
LABEL_7:
      v12 = -2147024882;
      goto LABEL_14;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD **, _QWORD **, int))(*Ptr[2] + 24LL))(
            Ptr[2],
            v17,
            Ptr,
            Ptr,
            0x10000000);
    (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
  }
LABEL_14:
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v11 + 24));
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)(v11 + 16));
    operator delete((void *)v11);
  }
  return (unsigned int)v12;
}
