/*
 * XREFs of ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x18003CC64
 * Callers:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180007834 (--$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAP.c)
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18003CB88 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ??$CreateActivationFactory@VJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800079D0 (--$CreateActivationFactory@VJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@@Details@WR.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180018C50 (--$CreateClassFactory@V-$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsof.c)
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x18003CFA0 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        unsigned int *a3,
        const struct _GUID *a4,
        const struct Microsoft::WRL::Details::CreatorMap *Ptr)
{
  const struct Microsoft::WRL::Details::CreatorMap *v5; // r12
  __int64 result; // rax
  const struct Microsoft::WRL::Details::CreatorMap *v11; // rbx
  struct _RTL_SRWLOCK *(__fastcall *v12)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  RTL_SRWLOCK *v13; // rax
  RTL_SRWLOCK *v14; // rsi
  PVOID *v15; // rax
  RTL_SRWLOCK *v16; // rbx
  PVOID *v17; // rax
  unsigned int v18; // ebx
  RTL_SRWLOCK *v19; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v20; // [rsp+88h] [rbp+48h] BYREF

  v5 = Ptr;
  Ptr = 0LL;
  *(_QWORD *)v5 = 0LL;
  if ( **(_QWORD **)a4[1].Data4 )
  {
    v16 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
    AcquireSRWLockShared(v16);
    v17 = *(PVOID **)a4[1].Data4;
    v20 = v16;
    if ( *v17 )
    {
      Ptr = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(*v17);
      v18 = (**(__int64 (__fastcall ***)(const struct Microsoft::WRL::Details::CreatorMap *, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap *))Ptr)(
              Ptr,
              a3,
              v5);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v20);
      return v18;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v20);
  }
  if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0>>(
               a2,
               (__int64)a4,
               (__int64)a3,
               (__int64)&Ptr);
  }
  else if ( *(__int64 (__fastcall **)(int *, __int64, __int64, __int64))&a4->Data1 == Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics> )
  {
    result = Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics>(
               (int *)a2,
               (__int64)a4,
               (__int64)a3,
               (__int64)&Ptr);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, const struct _GUID *, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap **))&a4->Data1)(
               a2,
               a4,
               a3,
               &Ptr);
  }
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)a2 & 4) != 0 )
      goto LABEL_11;
    v11 = 0LL;
    v12 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 56LL);
    v13 = v12 == Microsoft::WRL::Details::ModuleBase::GetLock
        ? Microsoft::WRL::Details::ModuleBase::GetLock(this)
        : v12(this);
    v14 = v13;
    AcquireSRWLockExclusive(v13);
    v15 = *(PVOID **)a4[1].Data4;
    v19 = v14;
    if ( *v15 )
    {
      v11 = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(*v15);
      (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    else
    {
      **(_QWORD **)a4[1].Data4 = EncodePointer(Ptr);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v19);
    if ( v11 )
    {
      (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
      (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    else
    {
LABEL_11:
      v11 = Ptr;
    }
    *(_QWORD *)v5 = v11;
    return 0LL;
  }
  return result;
}
