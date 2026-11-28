/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18002CD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18000CA3C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000CD18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18002DCA0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180065530 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  char *Ptr; // rdx
  int v7; // r15d
  int *v8; // rdx
  void *v9; // r8
  __int64 v10; // r14
  PVOID v11; // rdx
  __int64 *v12; // r8
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Start, 0LL);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v15) >= 0 )
  {
    v4 = (unsigned __int64)&this[1];
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v15 + 24LL))(
           v15,
           (unsigned __int64)&this[7] & -(__int64)(this != (RTL_SRWLOCK *)72),
           (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72));
    if ( v5 < 0 )
      goto LABEL_22;
  }
  AcquireSRWLockExclusive(&SRWLock);
  v5 = CGITRegistrationList::Register((CGITRegistrationList *)&this[11], a2, (unsigned int *)&v14);
  if ( v5 >= 0 )
  {
    v5 = 0;
    Ptr = (char *)this[18].Ptr;
    v7 = v14;
    if ( Ptr != this[20].Ptr
      || (v5 = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                 &this[17],
                 Ptr + 1),
          v5 >= 0) )
    {
      v8 = (int *)((char *)this[17].Ptr + 4 * (__int64)this[18].Ptr++);
      if ( v8 )
        *v8 = v7;
    }
    if ( v5 < 0 )
    {
      CGITRegistrationList::Unregister(this + 11, v7);
    }
    else
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v14);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
        a2,
        &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
        &v14);
      v10 = v14;
      v5 = 0;
      v11 = this[22].Ptr;
      if ( v11 != this[24].Ptr
        || (v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                   (__int64)&this[21],
                   (unsigned __int64)v11 + 1,
                   v9),
            v5 >= 0) )
      {
        v12 = (__int64 *)((char *)this[21].Ptr + 8 * (__int64)this[22].Ptr++);
        if ( v12 )
          *v12 = v10;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v14);
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v5 < 0 )
  {
    v4 = (unsigned __int64)&this[1];
LABEL_22:
    if ( v15 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 56LL))(
        v15,
        v4 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Stop, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v5;
}
