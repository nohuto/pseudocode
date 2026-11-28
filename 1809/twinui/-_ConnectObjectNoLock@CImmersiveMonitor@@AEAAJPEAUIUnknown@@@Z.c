/*
 * XREFs of ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18002E86C
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18002D9C0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x18000C9E4 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18000CA3C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000CD18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x18002DBF0 (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18002DCA0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180065530 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::_ConnectObjectNoLock(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  unsigned __int64 v4; // rbx
  int v5; // edi
  int v6; // r14d
  char *Ptr; // rdx
  int *v8; // rdx
  void *v9; // r8
  __int64 v10; // r12
  PVOID v11; // rdx
  __int64 *v12; // rdx
  RTL_SRWLOCK *v14; // rcx
  _BYTE v15[16]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Start,
      *((unsigned int *)this[18].Ptr + 2));
  CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
    (CNonLockingImmersiveMonitor *)v15,
    (struct IImmersiveMonitorInternal *)((unsigned __int64)&this[9] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v4 = 0LL;
  v5 = 0;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v18) >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, unsigned __int64))(*(_QWORD *)v18 + 24LL))(
           v18,
           v15,
           (unsigned __int64)&this[10] & -(__int64)(this != 0LL));
  v6 = 0;
  LODWORD(v17) = 0;
  if ( v5 < 0 )
    goto LABEL_30;
  v5 = CGITRegistrationList::Register(this + 20, a2, (unsigned int *)&v17);
  v6 = v17;
  if ( v5 < 0 )
    goto LABEL_30;
  v5 = 0;
  Ptr = (char *)this[27].Ptr;
  if ( Ptr != this[29].Ptr
    || (v5 = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
               &this[26],
               Ptr + 1),
        v5 >= 0) )
  {
    v8 = (int *)((char *)this[26].Ptr + 4 * (__int64)this[27].Ptr++);
    if ( v8 )
      *v8 = v6;
  }
  if ( v5 < 0 )
    goto LABEL_30;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
    a2,
    &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
    &v17);
  v10 = v17;
  v5 = 0;
  v11 = this[31].Ptr;
  if ( v11 != this[33].Ptr
    || (v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)&this[30],
               (unsigned __int64)v11 + 1,
               v9),
        v5 >= 0) )
  {
    v12 = (__int64 *)((char *)this[30].Ptr + 8 * (__int64)this[31].Ptr++);
    if ( v12 )
      *v12 = v10;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
  if ( v5 < 0 )
  {
LABEL_30:
    if ( v18 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 56LL))(
        v18,
        (unsigned __int64)&this[10] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    if ( v6 )
    {
      CGITRegistrationList::Unregister(this + 20, v6);
      v14 = this + 26;
      if ( this[27].Ptr )
      {
        while ( *((_DWORD *)v14->Ptr + v4) != v6 )
        {
          if ( (PVOID)++v4 >= this[27].Ptr )
            goto LABEL_17;
        }
        CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
          v14,
          v4);
      }
    }
  }
LABEL_17:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Stop,
      *((unsigned int *)this[18].Ptr + 2));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v5;
}
