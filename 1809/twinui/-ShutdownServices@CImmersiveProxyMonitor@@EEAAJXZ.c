/*
 * XREFs of ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1802BB7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x18000C9E4 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18000CA3C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800426BC (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::ShutdownServices(RTL_SRWLOCK *this)
{
  unsigned int v2; // esi
  __int64 v3; // r14
  struct IObjectArray *v4; // rbx
  struct IObjectArray *v5; // rbx
  unsigned int i; // esi
  unsigned int v8; // [rsp+80h] [rbp+38h] BYREF
  struct IObjectArray *v9; // [rsp+88h] [rbp+40h] BYREF
  __int64 v10; // [rsp+90h] [rbp+48h] BYREF
  __int64 v11; // [rsp+98h] [rbp+50h] BYREF

  v9 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  this[9].Ptr = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v9);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 11, &v9) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v9->lpVtbl->GetCount)(v9, &v8) >= 0 )
  {
    if ( v8 )
    {
      v2 = v8 - 1;
      v3 = v8;
      do
      {
        v11 = 0LL;
        v4 = v9;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v4->lpVtbl->GetAt)(
               v4,
               v2,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v11) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 56LL))(
            v11,
            (unsigned __int64)&this[1] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
        v10 = 0LL;
        v5 = v9;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v5->lpVtbl->GetAt)(
               v5,
               v2,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v10) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        --v2;
        --v3;
      }
      while ( v3 );
    }
    AcquireSRWLockExclusive(&SRWLock);
    for ( i = v8;
          i;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            &this[17].Ptr,
            i) )
    {
      CGITRegistrationList::Unregister(this + 11, *((_DWORD *)this[17].Ptr + --i));
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[21]);
    ReleaseSRWLockExclusive(&SRWLock);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
