/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18024E1A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18001B300 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180056100 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x1802230F8 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  void *v6; // r8
  PVOID Ptr; // rdx
  int v8; // r15d
  int *v9; // rdx
  __int64 v10; // r14
  char *v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Immersive_Monitor_ConnectObject_Start, 0);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v16) >= 0 )
  {
    v4 = (unsigned __int64)&this[1];
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v16 + 24LL))(
           v16,
           (unsigned __int64)&this[7] & -(__int64)(this != (RTL_SRWLOCK *)72),
           (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72));
    if ( v5 < 0 )
      goto LABEL_20;
  }
  AcquireSRWLockExclusive(&SRWLock);
  v5 = CGITRegistrationList::Register(this + 11, a2, (unsigned int *)&v15);
  if ( v5 >= 0 )
  {
    v5 = 0;
    Ptr = this[18].Ptr;
    v8 = v15;
    if ( Ptr != this[20].Ptr
      || (v5 = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                 (__int64)&this[17],
                 (unsigned __int64)Ptr + 1,
                 v6),
          v5 >= 0) )
    {
      v9 = (int *)((char *)this[17].Ptr + 4 * (__int64)this[18].Ptr++);
      if ( v9 )
        *v9 = v8;
    }
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
        a2,
        &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
        &v15);
      v10 = v15;
      v5 = 0;
      v11 = (char *)this[22].Ptr;
      if ( v11 != this[24].Ptr
        || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   &this[21],
                   v11 + 1),
            v5 >= 0) )
      {
        v12 = (char *)this[21].Ptr + 8 * (__int64)this[22].Ptr++;
        if ( v12 )
          *v12 = v10;
      }
      v13 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      CGITRegistrationList::Unregister(this + 11, v8);
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v5 < 0 )
  {
    v4 = (unsigned __int64)&this[1];
LABEL_20:
    if ( v16 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 56LL))(
        v16,
        v4 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Immersive_Monitor_ConnectObject_Stop, 0);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v5;
}
