/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x180020AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A898 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180021750 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180042190 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180073110 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(CImmersiveProxyMonitor *this, struct IUnknown *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // r15d
  unsigned int *v8; // rdx
  void *v9; // r8
  __int64 v10; // r14
  __int64 v11; // rdx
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
    v4 = (unsigned __int64)this + 8;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v15 + 24LL))(
           v15,
           ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveProxyMonitor *)72),
           ((unsigned __int64)this + 8) & -(__int64)(this != (CImmersiveProxyMonitor *)72));
    if ( v5 < 0 )
      goto LABEL_22;
  }
  AcquireSRWLockExclusive(&SRWLock);
  v5 = CGITRegistrationList::Register((CImmersiveProxyMonitor *)((char *)this + 88), a2, (unsigned int *)&v14);
  if ( v5 >= 0 )
  {
    v5 = 0;
    v6 = *((_QWORD *)this + 18);
    v7 = v14;
    if ( v6 != *((_QWORD *)this + 20)
      || (v5 = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                 (char *)this + 136,
                 v6 + 1),
          v5 >= 0) )
    {
      v8 = (unsigned int *)(*((_QWORD *)this + 17) + 4 * (*((_QWORD *)this + 18))++);
      if ( v8 )
        *v8 = v7;
    }
    if ( v5 < 0 )
    {
      CGITRegistrationList::Unregister((CImmersiveProxyMonitor *)((char *)this + 88), v7);
    }
    else
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
        a2,
        &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
        &v14);
      v10 = v14;
      v5 = 0;
      v11 = *((_QWORD *)this + 22);
      if ( v11 != *((_QWORD *)this + 24)
        || (v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                   (__int64)this + 168,
                   v11 + 1,
                   v9),
            v5 >= 0) )
      {
        v12 = (__int64 *)(*((_QWORD *)this + 21) + 8 * (*((_QWORD *)this + 22))++);
        if ( v12 )
          *v12 = v10;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v5 < 0 )
  {
    v4 = (unsigned __int64)this + 8;
LABEL_22:
    if ( v15 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 56LL))(
        v15,
        v4 & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Stop, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v5;
}
