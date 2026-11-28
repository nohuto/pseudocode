/*
 * XREFs of _lambda_7ce42232fb3bcf5165fe7254a405c3ef_::operator() @ 0x1800613E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7ce42232fb3bcf5165fe7254a405c3ef__&___ptr64_::Run @ 0x1800617F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7ce42232fb3bcf5165fe7254a405c3ef__-___ptr64.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180096CFC (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180103ECC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x18023E98C (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18023F0D4 (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18023F998 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x180242F88 (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_7ce42232fb3bcf5165fe7254a405c3ef_::operator()(ModalExperienceDialog **a1)
{
  ModalExperienceDialog *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // r14d
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  struct IUnknown *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  struct IUnknown *v12; // rcx
  _QWORD *v13; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v16[2]; // [rsp+28h] [rbp-48h] BYREF
  char v17; // [rsp+38h] [rbp-38h]
  RTL_SRWLOCK *v18[2]; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v19[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v18[1] = (RTL_SRWLOCK *)-2LL;
  v2 = *a1;
  v16[1] = *a1;
  v17 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)*a1 + 27) + 48LL))(*((_QWORD *)*a1 + 27), v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 2811LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_33;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)*a1 + 27) + 72LL))(*((_QWORD *)*a1 + 27), v19);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 2814LL;
    goto LABEL_5;
  }
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock(
    (CAutoSRWExclusiveLock *)v18,
    (ModalExperienceDialog *)((char *)*a1 + *(int *)(*((_QWORD *)*a1 + 2) + 4LL) + 16));
  if ( (*((_BYTE *)*a1 + 236) & 8) == 0 || *((_DWORD *)*a1 + 51) )
  {
    v7 = (_DWORD *)((char *)*a1 + 236);
    if ( v15[0] )
      *v7 &= ~2u;
    else
      *v7 |= 2u;
    v8 = (_DWORD *)((char *)*a1 + 236);
    if ( v20 )
      *v8 &= ~4u;
    else
      *v8 |= 4u;
    v6 = *((_DWORD *)*a1 + 59) == 0;
  }
  else
  {
    v6 = 2;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v18);
  if ( v6 == 2 )
  {
    v4 = 0;
    goto LABEL_33;
  }
  v9 = 0LL;
  v16[0] = 0LL;
  if ( v6 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    v10 = ModalExperienceDialog::ComputeNewTargetOwner(*a1, v20, v16);
    v4 = v10;
    if ( v10 < 0 )
    {
      v11 = 2855LL;
      goto LABEL_30;
    }
    v9 = (struct IUnknown *)v16[0];
  }
  v12 = (struct IUnknown *)*((_QWORD *)*a1 + 26);
  if ( !v12 && !v9 || (unsigned int)SHIsSameObject(v12, v9) )
    goto LABEL_31;
  v13 = (_QWORD *)((char *)*a1 + 208);
  if ( *v13 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(v13, v16);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(*a1);
  }
  if ( !v9
    || (Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((char *)*a1 + 208, v16),
        v10 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(*a1, v9),
        v4 = v10,
        v10 >= 0) )
  {
LABEL_31:
    v17 = 0;
    v4 = 0;
    goto LABEL_32;
  }
  v11 = 2879LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
LABEL_33:
  if ( v17 )
  {
    v17 = 0;
    ModalExperienceDialog::DismissExperience(v2);
  }
  return v4;
}
