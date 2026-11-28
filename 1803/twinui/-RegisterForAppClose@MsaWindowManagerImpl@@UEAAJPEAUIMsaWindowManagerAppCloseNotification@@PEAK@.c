/*
 * XREFs of ?RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@Z @ 0x180253D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::RegisterForAppClose(
        MsaWindowManagerImpl *this,
        IUnknown *a2,
        unsigned int *a3)
{
  HRESULT AgileReference; // edi
  IAgileReference *v7; // rax
  IAgileReference *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IAgileReference *v18; // [rsp+68h] [rbp+28h] BYREF
  IAgileReference *ppAgileReference; // [rsp+78h] [rbp+38h] BYREF

  v18 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
                       a2,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v8 = v18;
    }
    else
    {
      v7 = v18;
      v8 = ppAgileReference;
      v18 = ppAgileReference;
      ppAgileReference = v7;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)AgileReference);
      goto LABEL_15;
    }
  }
  else
  {
    v8 = v18;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v16 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  v9 = *((_QWORD *)this + 7);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this + 7));
    v14 = 0LL;
    v13 = v9;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  v10 = *((_QWORD *)this + 7);
  if ( (IAgileReference *)v10 != v8 )
  {
    if ( v8 )
    {
      ((void (__fastcall *)(IAgileReference *))v8->AddRef)(v8);
      v10 = *((_QWORD *)this + 7);
    }
    v15 = v10;
    *((_QWORD *)this + 7) = v8;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  }
  v11 = _InterlockedIncrement(&dword_180554B28);
  *((_DWORD *)this + 16) = v11;
  *a3 = v11;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  AgileReference = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  return (unsigned int)AgileReference;
}
