/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801E8450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180020060 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x18007502C (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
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
  v4 = (Microsoft::WRL::WeakRef *)&this[48];
  if ( &this[14] != &this[48] )
  {
    v5 = this + 13;
    do
    {
      v10 = 0LL;
      AcquireSRWLockExclusive(v5);
      v8[0] = v5;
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
