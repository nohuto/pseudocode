/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x180192E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800958F4 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x180192E28 (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::WeakRef *v3; // rbx
  Microsoft::WRL::WeakRef *v4; // rsi
  RTL_SRWLOCK *v5; // r14
  struct IInspectable *v6; // rdi
  RTL_SRWLOCK *v8[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IInspectable *v9; // [rsp+60h] [rbp+30h] BYREF
  struct IInspectable *v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  v8[1] = (RTL_SRWLOCK *)-2LL;
  CShellExperienceManagerFactory::SetReady(this - 6, 0);
  v3 = (Microsoft::WRL::WeakRef *)&this[14];
  v4 = (Microsoft::WRL::WeakRef *)&this[45];
  if ( &this[14] != &this[45] )
  {
    v5 = this + 13;
    do
    {
      v10 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v8, v5);
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      Microsoft::WRL::WeakRef::InternalResolve(v3, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v9);
      v6 = v9;
      v9 = 0LL;
      v11 = 0LL;
      v10 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v8);
      if ( v6 )
        ((void (__fastcall *)(struct IInspectable *))v6->lpVtbl[1].QueryInterface)(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v3 = (Microsoft::WRL::WeakRef *)((char *)v3 + 8);
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
