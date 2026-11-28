/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180015340
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800150B8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800155A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContract.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015620 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistr.c)
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x180015684 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180023790 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetCookie@ContractRegisterInfo@@UEAAKXZ @ 0x1800437D0 (-GetCookie@ContractRegisterInfo@@UEAAKXZ.c)
 *     ?GetContractFlags@ContractRegisterInfo@@UEAA?AW4SHELL_TARGET_CONTRACT_FLAGS@@XZ @ 0x1800437E0 (-GetContractFlags@ContractRegisterInfo@@UEAA-AW4SHELL_TARGET_CONTRACT_FLAGS@@XZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(__int64 a1, int a2, int a3, __int64 a4, struct IUnknown *a5)
{
  unsigned int *v5; // r12
  int v7; // r10d
  int v8; // eax
  int v9; // esi
  __int64 (__fastcall *v10)(PSRWLOCK, GUID *, ContractRegisterInfo **); // rax
  int v11; // eax
  PSRWLOCK v12; // rcx
  void (*v13)(void); // rax
  void *v14; // r8
  ContractRegisterInfo *v15; // rdi
  ContractRegisterInfo *v16; // rbx
  __int64 v17; // rdx
  ContractRegisterInfo **v18; // rdx
  unsigned int (__fastcall *v19)(ContractRegisterInfo *__hidden); // rax
  unsigned int Cookie; // eax
  __int64 (__fastcall *v21)(ContractRegisterInfo *); // rax
  char ContractFlags; // al
  struct IUnknown *v23; // rsi
  int v24; // edi
  void (__fastcall *v25)(ContractRegisterInfo *); // rax
  int v27; // [rsp+20h] [rbp-20h]
  __int64 v28; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  ContractRegisterInfo *v30; // [rsp+80h] [rbp+40h] BYREF
  int v31; // [rsp+88h] [rbp+48h] BYREF
  int v32; // [rsp+90h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+98h] [rbp+58h] BYREF

  v5 = (unsigned int *)a5;
  v30 = 0LL;
  SRWLock = 0LL;
  v28 = a4;
  LODWORD(a5->__vftable) = 0;
  v7 = *(_DWORD *)(a1 + 144);
  v32 = a3;
  LODWORD(a5) = a2;
  v31 = v7;
  *(_DWORD *)(a1 + 144) = v7 + 1;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
         (unsigned int)&SRWLock,
         (unsigned int)&a5,
         (unsigned int)&v32,
         (unsigned int)&v28,
         (__int64)&v31);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)v8,
      v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&SRWLock);
  }
  else
  {
    v10 = *(__int64 (__fastcall **)(PSRWLOCK, GUID *, ContractRegisterInfo **))SRWLock->Ptr;
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface )
      v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface(
              SRWLock,
              &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
              &v30);
    else
      v11 = v10(SRWLock, &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, &v30);
    v9 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (const char *)(unsigned int)v11,
        v27);
    v12 = SRWLock;
    if ( SRWLock )
    {
      SRWLock = 0LL;
      v13 = (void (*)(void))*((_QWORD *)v12->Ptr + 2);
      if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release(v12);
      else
        v13();
    }
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v9,
      v27);
    v15 = v30;
    goto LABEL_33;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, a1 + 136);
  v15 = v30;
  v16 = v30;
  if ( v30 )
  {
    (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v30 + 8LL))(v30);
    v15 = v30;
  }
  v9 = 0;
  v17 = *(_QWORD *)(a1 + 160);
  if ( v17 == *(_QWORD *)(a1 + 176) )
  {
    v9 = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_EnsureCapacity(
           a1 + 152,
           v17 + 1,
           v14);
    if ( v9 < 0 )
    {
LABEL_16:
      v15 = v30;
      goto LABEL_17;
    }
    v15 = v30;
  }
  v18 = (ContractRegisterInfo **)(*(_QWORD *)(a1 + 152) + 8 * (*(_QWORD *)(a1 + 160))++);
  if ( v18 )
  {
    *v18 = 0LL;
    if ( v18 != (ContractRegisterInfo **)&a5 )
    {
      *v18 = v16;
      v16 = 0LL;
    }
    goto LABEL_16;
  }
LABEL_17:
  if ( v16 )
  {
    (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v16 + 16LL))(v16);
    v15 = v30;
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v9,
      v27);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&SRWLock);
    v15 = v30;
  }
  else
  {
    v19 = *(unsigned int (__fastcall **)(ContractRegisterInfo *__hidden))(*(_QWORD *)v15 + 40LL);
    if ( v19 == ContractRegisterInfo::GetCookie )
    {
      Cookie = ContractRegisterInfo::GetCookie(v15);
    }
    else
    {
      Cookie = v19(v15);
      v15 = v30;
    }
    *v5 = Cookie;
    v21 = *(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v15 + 32LL);
    if ( (char *)v21 == (char *)ContractRegisterInfo::GetContractFlags )
    {
      ContractFlags = ContractRegisterInfo::GetContractFlags(v15);
    }
    else
    {
      ContractFlags = v21(v15);
      v15 = v30;
    }
    if ( (ContractFlags & 1) != 0 )
    {
      v23 = *(struct IUnknown **)(a1 + 184);
      v24 = (*(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v15 + 24LL))(v15);
      if ( v24 != *(_DWORD *)(a1 + 192) || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 184), v23) )
      {
        *(_DWORD *)(a1 + 192) = v24;
        if ( *(struct IUnknown **)(a1 + 184) != v23 )
        {
          a5 = v23;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&a5);
          a5 = *(struct IUnknown **)(a1 + 184);
          *(_QWORD *)(a1 + 184) = v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 112));
      }
      v15 = v30;
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
      v15 = v30;
    }
    v9 = 0;
  }
LABEL_33:
  if ( v15 )
  {
    v30 = 0LL;
    v25 = *(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v15 + 16LL);
    if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release(v15);
    else
      v25(v15);
  }
  return (unsigned int)v9;
}
