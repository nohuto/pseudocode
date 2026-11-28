/*
 * XREFs of ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x1800491F0
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180048F20 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0GameBarWatchDog@@QEAA@XZ @ 0x1800492A4 (--0GameBarWatchDog@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::InitializeGameBarWatchDog(BroadcastDVRComponent *this)
{
  char *v1; // rsi
  GameBarWatchDog *v3; // rax
  GameBarWatchDog *v4; // rdi
  GameBarWatchDog *v5; // rbx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 504;
  if ( *((_QWORD *)this + 63) )
    return 2147549183LL;
  v3 = (GameBarWatchDog *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = GameBarWatchDog::GameBarWatchDog(v3);
  else
    v4 = 0LL;
  v5 = v4;
  if ( v1 == &v9 )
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
      (void *)0x1172,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
