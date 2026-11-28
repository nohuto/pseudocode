/*
 * XREFs of _lambda_d225982f444d2fa15dc0791d75c09bdc_::operator() @ 0x1802C7E60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d225982f444d2fa15dc0791d75c09bdc__&_::Run @ 0x1802CD6E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d225982f444d2fa15dc0791d75c09bdc__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180118A34 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802C8C98 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802C9340 (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802C99C0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x1802CD34C (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_d225982f444d2fa15dc0791d75c09bdc_::operator()(ModalExperienceDialog **a1)
{
  ModalExperienceDialog *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  RTL_SRWLOCK *v6; // rbx
  int v7; // r14d
  ModalExperienceDialog *v8; // rax
  ModalExperienceDialog *v9; // rax
  struct IUnknown *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  struct IUnknown *v13; // rcx
  __int64 *v14; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v17[2]; // [rsp+28h] [rbp-48h] BYREF
  char v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  RTL_SRWLOCK *v20; // [rsp+48h] [rbp-28h]
  _BYTE v21[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v19 = -2LL;
  v2 = *a1;
  v17[1] = *a1;
  v18 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)*a1 + 32) + 48LL))(*((_QWORD *)*a1 + 32), v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 3136LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_35;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)*a1 + 32) + 72LL))(*((_QWORD *)*a1 + 32), v21);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 3139LL;
    goto LABEL_5;
  }
  v6 = (RTL_SRWLOCK *)((char *)*a1 + *(int *)(*((_QWORD *)*a1 + 2) + 4LL) + 16);
  v20 = v6;
  AcquireSRWLockExclusive(v6);
  if ( (*((_BYTE *)*a1 + 276) & 8) == 0 || *((_DWORD *)*a1 + 61) )
  {
    v8 = *a1;
    if ( v16[0] )
      *((_DWORD *)v8 + 69) &= ~2u;
    else
      *((_DWORD *)v8 + 69) |= 2u;
    v9 = *a1;
    if ( v22 )
      *((_DWORD *)v9 + 69) &= ~4u;
    else
      *((_DWORD *)v9 + 69) |= 4u;
    v7 = *((_DWORD *)*a1 + 69) == 0;
  }
  else
  {
    v7 = 2;
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( v7 == 2 )
  {
    v4 = 0;
    goto LABEL_35;
  }
  v10 = 0LL;
  v17[0] = 0LL;
  if ( v7 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    v11 = ModalExperienceDialog::ComputeNewTargetOwner(*a1, v22, v17);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 3180LL;
      goto LABEL_32;
    }
    v10 = (struct IUnknown *)v17[0];
  }
  v13 = (struct IUnknown *)*((_QWORD *)*a1 + 31);
  if ( !v13 && !v10 || (unsigned int)SHIsSameObject(v13, v10) )
    goto LABEL_33;
  v14 = (__int64 *)((char *)*a1 + 248);
  if ( *v14 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(v14, (__int64 *)v17);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(*a1);
  }
  if ( !v10
    || (Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (__int64 *)*a1 + 31,
          (__int64 *)v17),
        v11 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(*a1, v10),
        v4 = v11,
        v11 >= 0) )
  {
LABEL_33:
    v18 = 0;
    v4 = 0;
    goto LABEL_34;
  }
  v12 = 3204LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
LABEL_35:
  if ( v18 )
  {
    v18 = 0;
    ModalExperienceDialog::DismissExperience(v2);
  }
  return v4;
}
