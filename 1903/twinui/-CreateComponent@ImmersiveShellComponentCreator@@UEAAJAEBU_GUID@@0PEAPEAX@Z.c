/*
 * XREFs of ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180018170
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180028DA4 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ImmersiveShellComponentCreator::CreateComponent(
        ImmersiveShellComponentCreator *this,
        const _GUID *clsid,
        const _GUID *iid,
        void **ppvObject)
{
  Microsoft::WRL::Details::DefaultModule<1> *v7; // r14
  __int64 *v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int v13; // esi
  IClassFactory *v14; // rbx
  _RTL_SRWLOCK *v15; // rsi
  void *v16; // rcx
  int v17; // eax
  IClassFactory *v18; // rcx
  _RTL_SRWLOCK *v20; // rbx
  void *v21; // rcx
  HRESULT v22; // r9d
  unsigned int v23; // edx
  int v24; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IClassFactory> spClassFactory; // [rsp+38h] [rbp-40h] BYREF
  PVOID Ptr; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared v27; // [rsp+48h] [rbp-30h] BYREF
  __int64 v28; // [rsp+50h] [rbp-28h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  v28 = -2LL;
  v7 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  spClassFactory.ptr_ = 0LL;
  v8 = (__int64 *)(v7->GetFirstEntryPointer(v7) + 1);
  v9 = (unsigned __int64)v7->GetMidEntryPointer(v7);
  if ( (unsigned __int64)v8 >= v9 )
  {
LABEL_31:
    v13 = -2147221231;
    goto LABEL_32;
  }
  while ( 1 )
  {
    v10 = *v8;
    if ( *v8 )
    {
      v11 = *(_QWORD **)(v10 + 8);
      v12 = *v11 - *(_QWORD *)&clsid->Data1;
      if ( *v11 == *(_QWORD *)&clsid->Data1 )
        v12 = v11[1] - *(_QWORD *)clsid->Data4;
      if ( !v12 )
        break;
    }
    if ( (unsigned __int64)++v8 >= v9 )
      goto LABEL_31;
  }
  v24 = 1;
  spClassFactory.ptr_ = 0LL;
  Ptr = 0LL;
  if ( **(_QWORD **)(v10 + 24) )
  {
    v20 = v7->GetLock(v7);
    AcquireSRWLockShared(v20);
    v27.sync_ = v20;
    v21 = **(void ***)(v10 + 24);
    if ( v21 )
    {
      Ptr = DecodePointer(v21);
      v13 = (**(__int64 (__fastcall ***)(PVOID, GUID *, Microsoft::WRL::ComPtr<IClassFactory> *))Ptr)(
              Ptr,
              &GUID_00000001_0000_0000_c000_000000000046,
              &spClassFactory);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v27);
      v14 = spClassFactory.ptr_;
      goto LABEL_18;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v27);
  }
  v13 = (*(__int64 (__fastcall **)(int *, __int64, GUID *, PVOID *))v10)(
          &v24,
          v10,
          &GUID_00000001_0000_0000_c000_000000000046,
          &Ptr);
  if ( v13 < 0 )
  {
    v14 = spClassFactory.ptr_;
  }
  else
  {
    if ( (v24 & 4) != 0 )
      goto LABEL_16;
    v14 = 0LL;
    v15 = v7->GetLock(v7);
    AcquireSRWLockExclusive(v15);
    v16 = **(void ***)(v10 + 24);
    if ( v16 )
    {
      v14 = (IClassFactory *)DecodePointer(v16);
      v14->AddRef(v14);
    }
    else
    {
      **(_QWORD **)(v10 + 24) = EncodePointer(Ptr);
    }
    if ( v15 )
      ReleaseSRWLockExclusive(v15);
    if ( v14 )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    else
    {
LABEL_16:
      v14 = (IClassFactory *)Ptr;
    }
    spClassFactory.ptr_ = v14;
    v13 = 0;
  }
LABEL_18:
  if ( v13 < 0 )
  {
LABEL_32:
    v22 = v13;
    v23 = 18;
    goto LABEL_33;
  }
  v17 = v14->CreateInstance(v14, 0LL, iid, ppvObject);
  v13 = v17;
  if ( v17 >= 0 )
  {
    v13 = 0;
    goto LABEL_21;
  }
  v22 = v17;
  v23 = 19;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    "internal\\onecoreuapshell\\private\\inc\\immersiveshellcomponentcreator.h",
    v22);
LABEL_21:
  v18 = spClassFactory.ptr_;
  if ( spClassFactory.ptr_ )
  {
    spClassFactory.ptr_ = 0LL;
    v18->Release(v18);
  }
  return (unsigned int)v13;
}
