/*
 * XREFs of ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x18004E1E4
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180050870 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x18004E244 (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateIsGameManager(IsGameManager **ppIIsGameManager)
{
  HRESULT IsGame; // eax
  unsigned int v3; // ebx
  IsGameManager *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IsGameManager> spIsGameManager; // [rsp+48h] [rbp+10h] BYREF

  spIsGameManager.ptr_ = 0LL;
  IsGame = Microsoft::WRL::Details::MakeAndInitialize<IsGameManager,IsGameManager,>(&spIsGameManager.ptr_);
  v3 = IsGame;
  if ( IsGame < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB1u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      IsGame);
    ptr = spIsGameManager.ptr_;
  }
  else
  {
    ptr = 0LL;
    *ppIIsGameManager = spIsGameManager.ptr_;
    v3 = 0;
  }
  if ( ptr )
    ((void (__fastcall *)(IsGameManager *, IsGameManager_vtbl *))ptr->Release)(ptr, ptr->__vftable);
  return v3;
}
