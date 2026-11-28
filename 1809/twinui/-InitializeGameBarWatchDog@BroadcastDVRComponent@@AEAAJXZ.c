/*
 * XREFs of ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x180020880
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001F7D0 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0GameBarWatchDog@@QEAA@XZ @ 0x180020934 (--0GameBarWatchDog@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::InitializeGameBarWatchDog(BroadcastDVRComponent *this)
{
  char *v1; // rsi
  GameBarWatchDog *v3; // rax
  GameBarWatchDog *v4; // rdi
  GameBarWatchDog *v5; // rbx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 480;
  if ( *((_QWORD *)this + 60) )
    return 2147549183LL;
  v3 = (GameBarWatchDog *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = GameBarWatchDog::GameBarWatchDog(v3);
  else
    v4 = 0LL;
  v5 = v4;
  if ( v1 == &v10 )
    goto LABEL_9;
  v6 = *(void (__fastcall ****)(_QWORD, __int64))v1;
  v5 = 0LL;
  if ( v4 != *(GameBarWatchDog **)v1 )
  {
    if ( v6 )
      (**v6)(v6, 1LL);
    *(_QWORD *)v1 = v4;
    v4 = 0LL;
LABEL_9:
    if ( v4 )
      (**(void (__fastcall ***)(GameBarWatchDog *, __int64))v5)(v5, 1LL);
  }
  if ( *(_QWORD *)v1 )
  {
    if ( this != (BroadcastDVRComponent *)-168LL )
      *(_QWORD *)(*(_QWORD *)v1 + 72LL) = (char *)this + 168;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1065,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL,
      v8);
    return 2147942414LL;
  }
}
