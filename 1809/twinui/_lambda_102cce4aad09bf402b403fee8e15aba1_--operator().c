/*
 * XREFs of _lambda_102cce4aad09bf402b403fee8e15aba1_::operator() @ 0x1802AC490
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_102cce4aad09bf402b403fee8e15aba1__&___ptr64_::Run @ 0x1802B17B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_102cce4aad09bf402b403fee8e15aba1__-___ptr64.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F5AAC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802AD3C4 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802ADA10 (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802AE0A0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x1802B1458 (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_102cce4aad09bf402b403fee8e15aba1_::operator()(ModalExperienceDialog **a1)
{
  ModalExperienceDialog *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  RTL_SRWLOCK *v6; // rbx
  int v7; // r14d
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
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
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)*a1 + 27) + 48LL))(*((_QWORD *)*a1 + 27), v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 2799LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_35;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)*a1 + 27) + 72LL))(*((_QWORD *)*a1 + 27), v21);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 2802LL;
    goto LABEL_5;
  }
  v6 = (RTL_SRWLOCK *)((char *)*a1 + *(int *)(*((_QWORD *)*a1 + 2) + 4LL) + 16);
  v20 = v6;
  AcquireSRWLockExclusive(v6);
  if ( (*((_BYTE *)*a1 + 236) & 8) == 0 || *((_DWORD *)*a1 + 51) )
  {
    v8 = (_DWORD *)((char *)*a1 + 236);
    if ( v16[0] )
      *v8 &= ~2u;
    else
      *v8 |= 2u;
    v9 = (_DWORD *)((char *)*a1 + 236);
    if ( v22 )
      *v9 &= ~4u;
    else
      *v9 |= 4u;
    v7 = *((_DWORD *)*a1 + 59) == 0;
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
      v12 = 2843LL;
      goto LABEL_32;
    }
    v10 = (struct IUnknown *)v17[0];
  }
  v13 = (struct IUnknown *)*((_QWORD *)*a1 + 26);
  if ( !v13 && !v10 || (unsigned int)SHIsSameObject(v13, v10) )
    goto LABEL_33;
  v14 = (__int64 *)((char *)*a1 + 208);
  if ( *v14 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(v14, (__int64 *)v17);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(*a1);
  }
  if ( !v10
    || (Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (__int64 *)*a1 + 26,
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
  v12 = 2867LL;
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
