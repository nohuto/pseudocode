/*
 * XREFs of ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180077A2C (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ImmersiveShellComponentCreator::CreateComponent(
        ImmersiveShellComponentCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // r14
  __int64 *v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int v13; // esi
  PVOID v14; // rbx
  RTL_SRWLOCK *v15; // rsi
  void *v16; // rcx
  int v17; // eax
  PVOID v18; // rcx
  RTL_SRWLOCK *v20; // rbx
  void *v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // [rsp+30h] [rbp-48h] BYREF
  PVOID v25; // [rsp+38h] [rbp-40h] BYREF
  PVOID Ptr; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v27[3]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v27[1] = -2LL;
  v7 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create(this);
  v25 = 0LL;
  v8 = (__int64 *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) + 8);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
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
      v12 = *v11 - *(_QWORD *)&a2->Data1;
      if ( *v11 == *(_QWORD *)&a2->Data1 )
        v12 = v11[1] - *(_QWORD *)a2->Data4;
      if ( !v12 )
        break;
    }
    if ( (unsigned __int64)++v8 >= v9 )
      goto LABEL_31;
  }
  v24 = 1;
  v25 = 0LL;
  Ptr = 0LL;
  if ( **(_QWORD **)(v10 + 24) )
  {
    v20 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    AcquireSRWLockShared(v20);
    v27[0] = v20;
    v21 = **(void ***)(v10 + 24);
    if ( v21 )
    {
      Ptr = DecodePointer(v21);
      v13 = (**(__int64 (__fastcall ***)(PVOID, GUID *, PVOID *))Ptr)(
              Ptr,
              &GUID_00000001_0000_0000_c000_000000000046,
              &v25);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)v27);
      v14 = v25;
      goto LABEL_18;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)v27);
  }
  v13 = (*(__int64 (__fastcall **)(int *, __int64, GUID *, PVOID *))v10)(
          &v24,
          v10,
          &GUID_00000001_0000_0000_c000_000000000046,
          &Ptr);
  if ( v13 < 0 )
  {
    v14 = v25;
  }
  else
  {
    if ( (v24 & 4) != 0 )
      goto LABEL_16;
    v14 = 0LL;
    v15 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    AcquireSRWLockExclusive(v15);
    v16 = **(void ***)(v10 + 24);
    if ( v16 )
    {
      v14 = DecodePointer(v16);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v14 + 8LL))(v14);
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
      v14 = Ptr;
    }
    v25 = v14;
    v13 = 0;
  }
LABEL_18:
  if ( v13 < 0 )
  {
LABEL_32:
    v22 = (unsigned int)v13;
    v23 = 18LL;
    goto LABEL_33;
  }
  v17 = (*(__int64 (__fastcall **)(PVOID, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v14 + 24LL))(
          v14,
          0LL,
          a3,
          a4);
  v13 = v17;
  if ( v17 >= 0 )
  {
    v13 = 0;
    goto LABEL_21;
  }
  v22 = (unsigned int)v17;
  v23 = 19LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\immersiveshellcomponentcreator.h",
    (const char *)v22);
LABEL_21:
  v18 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v13;
}
