/*
 * XREFs of ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x1802510D4
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18024E460 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18001B300 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180056100 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x1802230F8 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x18024D7F4 (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x18024FD18 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::_ConnectObjectNoLock(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  unsigned __int64 v4; // rbx
  int v5; // edi
  int v6; // r14d
  void *v7; // r8
  PVOID Ptr; // rdx
  int *v9; // rdx
  __int64 v10; // r12
  char *v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  RTL_SRWLOCK *v14; // rcx
  _BYTE v16[16]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_ConnectObject_Start,
      *((_DWORD *)this[18].Ptr + 2));
  CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
    (CNonLockingImmersiveMonitor *)v16,
    (struct IImmersiveMonitorInternal *)((unsigned __int64)&this[9] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v4 = 0LL;
  v5 = 0;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v19) >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, unsigned __int64))(*(_QWORD *)v19 + 24LL))(
           v19,
           v16,
           (unsigned __int64)&this[10] & -(__int64)(this != 0LL));
  v6 = 0;
  LODWORD(v18) = 0;
  if ( v5 < 0 )
    goto LABEL_32;
  v5 = CGITRegistrationList::Register(this + 20, a2, (unsigned int *)&v18);
  v6 = v18;
  if ( v5 < 0 )
    goto LABEL_32;
  v5 = 0;
  Ptr = this[27].Ptr;
  if ( Ptr != this[29].Ptr
    || (v5 = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
               (__int64)&this[26],
               (unsigned __int64)Ptr + 1,
               v7),
        v5 >= 0) )
  {
    v9 = (int *)((char *)this[26].Ptr + 4 * (__int64)this[27].Ptr++);
    if ( v9 )
      *v9 = v6;
  }
  if ( v5 < 0 )
    goto LABEL_32;
  v18 = 0LL;
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
    a2,
    &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
    &v18);
  v10 = v18;
  v5 = 0;
  v11 = (char *)this[31].Ptr;
  if ( v11 != this[33].Ptr
    || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               &this[30],
               v11 + 1),
        v5 >= 0) )
  {
    v12 = (char *)this[30].Ptr + 8 * (__int64)this[31].Ptr++;
    if ( v12 )
      *v12 = v10;
  }
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v5 < 0 )
  {
LABEL_32:
    if ( v19 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 56LL))(
        v19,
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
            goto LABEL_27;
        }
        CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
          v14,
          v4);
      }
    }
  }
LABEL_27:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_ConnectObject_Stop,
      *((_DWORD *)this[18].Ptr + 2));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v5;
}
