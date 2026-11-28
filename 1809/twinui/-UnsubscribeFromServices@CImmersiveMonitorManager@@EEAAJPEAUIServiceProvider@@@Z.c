/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802BBD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DPA_GetPtr @ 0x180093DC0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitorManager::UnsubscribeFromServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2)
{
  int i; // edi
  struct _DPA *v5; // rcx
  int v6; // eax
  _QWORD **Ptr; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+50h] [rbp+10h] BYREF

  AcquireSRWLockExclusive(&SRWLock);
  for ( i = 0; ; ++i )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 18);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    Ptr = (_QWORD **)g_pfn_DPA_GetPtr(v5, i);
    (*(void (__fastcall **)(_QWORD *))(*Ptr[2] + 208LL))(Ptr[2]);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 23);
  if ( *((_DWORD *)this + 41) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           &v10) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 41));
    *((_DWORD *)this + 41) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  if ( *((_DWORD *)this + 39) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           &v10) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 39));
    *((_DWORD *)this + 39) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
  }
  if ( *((_DWORD *)this + 40) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v10) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 40));
    *((_DWORD *)this + 40) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  v8 = **((_QWORD **)this + 38);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 208LL))(v8);
  return 0LL;
}
