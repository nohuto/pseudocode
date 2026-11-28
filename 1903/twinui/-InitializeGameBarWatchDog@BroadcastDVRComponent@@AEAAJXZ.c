/*
 * XREFs of ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x18004DF10
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004DC40 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0GameBarWatchDog@@QEAA@XZ @ 0x18004DFC4 (--0GameBarWatchDog@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::InitializeGameBarWatchDog(BroadcastDVRComponent *this)
{
  std::unique_ptr<GameBarWatchDog> *p_gameBarWatchdog; // rsi
  GameBarWatchDog *v3; // rax
  GameBarWatchDog *v4; // rax
  GameBarWatchDog *v5; // rdi
  GameBarWatchDog *v6; // rbx
  GameBarWatchDog *Myptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  p_gameBarWatchdog = &this->_gameBarWatchdog;
  if ( this->_gameBarWatchdog._Myptr )
    return 2147549183LL;
  v3 = (GameBarWatchDog *)operator new(0x50uLL, &std::nothrow);
  if ( v3 )
  {
    GameBarWatchDog::GameBarWatchDog(v3);
    v5 = v4;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5;
  if ( p_gameBarWatchdog == (std::unique_ptr<GameBarWatchDog> *)&v10 )
    goto LABEL_9;
  Myptr = p_gameBarWatchdog->_Myptr;
  v6 = 0LL;
  if ( v5 != p_gameBarWatchdog->_Myptr )
  {
    if ( Myptr )
      ((void (__fastcall *)(GameBarWatchDog *, __int64))Myptr->~GameBarWatchDog)(Myptr, 1LL);
    p_gameBarWatchdog->_Myptr = v5;
    v5 = 0LL;
LABEL_9:
    if ( v5 )
      ((void (__fastcall *)(GameBarWatchDog *, __int64))v6->~GameBarWatchDog)(v6, 1LL);
  }
  if ( p_gameBarWatchdog->_Myptr )
  {
    if ( this != (BroadcastDVRComponent *)-168LL )
      p_gameBarWatchdog->_Myptr->_watchdogCallback = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1172u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147024882);
    return 2147942414LL;
  }
}
