/*
 * XREFs of ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1803DE184
 * Callers:
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803DBE58 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803DD508 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(RTL_SRWLOCK *this, IUnknown *a2)
{
  IAgileReference *v3; // rbx
  HRESULT AgileReference; // ebp
  __int64 Ptr; // rax
  IAgileReference *v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    v7 = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, a2, &v7);
    v3 = v7;
  }
  else
  {
    AgileReference = 0;
  }
  if ( AgileReference >= 0 )
  {
    AcquireSRWLockExclusive(this + 7);
    v9 = this + 7;
    Ptr = (__int64)this[9].Ptr;
    if ( (IAgileReference *)Ptr != v3 )
    {
      if ( v3 )
      {
        ((void (__fastcall *)(IAgileReference *))v3->AddRef)(v3);
        Ptr = (__int64)this[9].Ptr;
      }
      v8 = Ptr;
      this[9].Ptr = v3;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  return (unsigned int)AgileReference;
}
