/*
 * XREFs of ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x180114810
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18010C330 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x180113DBC (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateIsGameManager(struct IIsGameManager **a1)
{
  int IsGame; // eax
  unsigned int v3; // ebx
  IsGameManager *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IsGameManager *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  IsGame = Microsoft::WRL::Details::MakeAndInitialize<IsGameManager,IsGameManager,>(&v7);
  v3 = IsGame;
  if ( IsGame >= 0 )
  {
    v4 = 0LL;
    *a1 = v7;
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      156LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)IsGame);
    v4 = v7;
  }
  if ( v4 )
    (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v4 + 16LL))(v4);
  return v3;
}
