/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180015190
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015620 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistr.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180023790 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?GetCookie@ContractRegisterInfo@@UEAAKXZ @ 0x1800437D0 (-GetCookie@ContractRegisterInfo@@UEAAKXZ.c)
 *     ?GetContractFlags@ContractRegisterInfo@@UEAA?AW4SHELL_TARGET_CONTRACT_FLAGS@@XZ @ 0x1800437E0 (-GetContractFlags@ContractRegisterInfo@@UEAA-AW4SHELL_TARGET_CONTRACT_FLAGS@@XZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(ShellTargetingTracker *this, int a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rbx
  unsigned __int64 i; // rsi
  ContractRegisterInfo *v7; // rcx
  __int64 (*v8)(void); // rax
  unsigned int Cookie; // eax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  void (*v13)(void); // rax
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64); // rax
  char ContractFlags; // al
  __int64 v17; // rsi
  void (__fastcall *v18)(__int64); // rax
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (char *)this + 136);
  v4 = *((_QWORD *)this + 20);
  v5 = 0LL;
  for ( i = 0LL; i < v4; ++i )
  {
    if ( v5 )
      break;
    v7 = *(ContractRegisterInfo **)(*((_QWORD *)this + 19) + 8 * i);
    v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 40LL);
    if ( (char *)v8 == (char *)ContractRegisterInfo::GetCookie )
      Cookie = ContractRegisterInfo::GetCookie(v7);
    else
      Cookie = v8();
    if ( Cookie == a2 )
    {
      v10 = *((_QWORD *)this + 19);
      if ( *(_QWORD *)(v10 + 8 * i) )
      {
        v5 = *(_QWORD *)(v10 + 8 * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      }
      if ( i < *((_QWORD *)this + 20) )
      {
        v11 = *((_QWORD *)this + 19);
        v12 = *(_QWORD *)(v11 + 8 * i);
        if ( v12 )
        {
          *(_QWORD *)(v11 + 8 * i) = 0LL;
          v13 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
          if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release )
            ((void (*)(void))Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release)();
          else
            v13();
        }
        v14 = *((_QWORD *)this + 20);
        if ( i != v14 - 1 )
        {
          memmove(
            (void *)(*((_QWORD *)this + 19) + 8 * i),
            (const void *)(*((_QWORD *)this + 19) + 8 * i + 8),
            8 * (v14 - i) - 8);
          v14 = *((_QWORD *)this + 20);
        }
        *((_QWORD *)this + 20) = v14 - 1;
      }
    }
  }
  v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL);
  if ( v15 == ContractRegisterInfo::GetContractFlags )
    ContractFlags = ContractRegisterInfo::GetContractFlags(v5);
  else
    ContractFlags = v15(v5);
  if ( (ContractFlags & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) == *((_DWORD *)this + 48) )
  {
    v17 = *((_QWORD *)this + 23);
    if ( *((_DWORD *)this + 48)
      || !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 23), *((struct IUnknown **)this + 23)) )
    {
      *((_DWORD *)this + 48) = 0;
      if ( *((_QWORD *)this + 23) != v17 )
      {
        v20 = v17;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
        v20 = *((_QWORD *)this + 23);
        *((_QWORD *)this + 23) = v17;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)((char *)this - 112));
    }
  }
  v18 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
  if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release(v5);
  else
    v18(v5);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
