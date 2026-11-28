/*
 * XREFs of ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180069A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008B318 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ImmersiveShellComponentCreator::CreateComponent(
        ImmersiveShellComponentCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 *v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rdi
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  int v12; // esi
  PVOID v13; // rbx
  RTL_SRWLOCK *v14; // rsi
  void *v15; // rcx
  int v16; // eax
  PVOID v17; // rcx
  RTL_SRWLOCK *v19; // rbx
  void *v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // [rsp+30h] [rbp-48h] BYREF
  PVOID v24; // [rsp+38h] [rbp-40h] BYREF
  PVOID Ptr; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v26[3]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v26[1] = -2LL;
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    _lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_180599478 = 1;
  v24 = 0LL;
  v7 = (__int64 *)((*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                        + 32))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
                 + 8);
  v8 = (*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                            + 40))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  if ( (unsigned __int64)v7 >= v8 )
  {
LABEL_31:
    v12 = -2147221231;
    goto LABEL_32;
  }
  while ( 1 )
  {
    v9 = *v7;
    if ( *v7 )
    {
      v10 = *(_QWORD **)(v9 + 8);
      v11 = *v10 - *(_QWORD *)&a2->Data1;
      if ( *v10 == *(_QWORD *)&a2->Data1 )
        v11 = v10[1] - *(_QWORD *)a2->Data4;
      if ( !v11 )
        break;
    }
    if ( (unsigned __int64)++v7 >= v8 )
      goto LABEL_31;
  }
  v23 = 1;
  v24 = 0LL;
  Ptr = 0LL;
  if ( **(_QWORD **)(v9 + 24) )
  {
    v19 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                              + 56))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
    AcquireSRWLockShared(v19);
    v26[0] = v19;
    v20 = **(void ***)(v9 + 24);
    if ( v20 )
    {
      Ptr = DecodePointer(v20);
      v12 = (**(__int64 (__fastcall ***)(PVOID, GUID *, PVOID *))Ptr)(
              Ptr,
              &GUID_00000001_0000_0000_c000_000000000046,
              &v24);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)v26);
      v13 = v24;
      goto LABEL_18;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)v26);
  }
  v12 = (*(__int64 (__fastcall **)(int *, __int64, GUID *, PVOID *))v9)(
          &v23,
          v9,
          &GUID_00000001_0000_0000_c000_000000000046,
          &Ptr);
  if ( v12 < 0 )
  {
    v13 = v24;
  }
  else
  {
    if ( (v23 & 4) != 0 )
      goto LABEL_16;
    v13 = 0LL;
    v14 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                              + 56))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
    AcquireSRWLockExclusive(v14);
    v15 = **(void ***)(v9 + 24);
    if ( v15 )
    {
      v13 = DecodePointer(v15);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v13 + 8LL))(v13);
    }
    else
    {
      **(_QWORD **)(v9 + 24) = EncodePointer(Ptr);
    }
    if ( v14 )
      ReleaseSRWLockExclusive(v14);
    if ( v13 )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    else
    {
LABEL_16:
      v13 = Ptr;
    }
    v24 = v13;
    v12 = 0;
  }
LABEL_18:
  if ( v12 < 0 )
  {
LABEL_32:
    v21 = (unsigned int)v12;
    v22 = 18LL;
    goto LABEL_33;
  }
  v16 = (*(__int64 (__fastcall **)(PVOID, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v13 + 24LL))(
          v13,
          0LL,
          a3,
          a4);
  v12 = v16;
  if ( v16 >= 0 )
  {
    v12 = 0;
    goto LABEL_21;
  }
  v21 = (unsigned int)v16;
  v22 = 19LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
    (const char *)v21);
LABEL_21:
  v17 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v12;
}
