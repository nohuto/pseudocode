/*
 * XREFs of ?RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@Z @ 0x1802AAA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180016B3C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MsaWindowManagerImpl::RegisterForAppClose(
        MsaWindowManagerImpl *this,
        IUnknown *a2,
        unsigned int *a3)
{
  IAgileReference *v5; // rbx
  HRESULT AgileReference; // edi
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  IAgileReference *ppAgileReference; // [rsp+78h] [rbp+28h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF

  v14[1] = -2LL;
  v17 = 0LL;
  v5 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( a2 )
  {
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
                       a2,
                       &ppAgileReference);
    v5 = ppAgileReference;
  }
  v14[0] = (__int64)v5;
  if ( AgileReference >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
    v7 = *((_QWORD *)this + 7);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this + 7));
      v11 = 0LL;
      v17 = v7;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    }
    v8 = *((_QWORD *)this + 7);
    if ( (IAgileReference *)v8 != v5 )
    {
      if ( v5 )
      {
        ((void (__fastcall *)(IAgileReference *))v5->AddRef)(v5);
        v8 = *((_QWORD *)this + 7);
      }
      v12 = v8;
      *((_QWORD *)this + 7) = v5;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    }
    v9 = _InterlockedIncrement(&dword_180598240);
    *((_DWORD *)this + 16) = v9;
    *a3 = v9;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
    AgileReference = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)AgileReference);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
  return (unsigned int)AgileReference;
}
