/*
 * XREFs of ?RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@Z @ 0x1802BD6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::RegisterForAppClose(
        MsaWindowManagerImpl *this,
        IUnknown *a2,
        unsigned int *a3)
{
  IAgileReference *v3; // rbx
  HRESULT AgileReference; // edi
  IAgileReference *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v10; // eax
  IAgileReference *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IAgileReference *ppAgileReference; // [rsp+68h] [rbp+28h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0LL;
  v18 = 0LL;
  v12 = 0LL;
  if ( !a2 )
    goto LABEL_9;
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
                     a2,
                     &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v7 = ppAgileReference;
  }
  else
  {
    v3 = ppAgileReference;
    v7 = 0LL;
    v12 = ppAgileReference;
    ppAgileReference = 0LL;
  }
  if ( v7 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
  }
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)AgileReference);
  }
  else
  {
LABEL_9:
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    v15 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
    v8 = *((_QWORD *)this + 7);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)this + 7));
      v13 = 0LL;
      v18 = v8;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v13);
    }
    v9 = *((_QWORD *)this + 7);
    if ( (IAgileReference *)v9 != v3 )
    {
      if ( v3 )
      {
        ((void (__fastcall *)(IAgileReference *))v3->AddRef)(v3);
        v9 = *((_QWORD *)this + 7);
      }
      v14 = v9;
      *((_QWORD *)this + 7) = v3;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v14);
    }
    v10 = _InterlockedIncrement(&dword_1805A6E78);
    *((_DWORD *)this + 16) = v10;
    *a3 = v10;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
    AgileReference = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v12);
  return (unsigned int)AgileReference;
}
