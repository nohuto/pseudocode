/*
 * XREFs of ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x18010E58C
 * Callers:
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18010CD20 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18010EE64 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::Run @ 0x1801114C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___--Run.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801122C0 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(BroadcastDVRComponent *this, bool *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BroadcastDVRComponent *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  if ( a2 )
  {
    LODWORD(v5) = 1;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\GameBar",
      (const WCHAR *)L"UseNexusForGameBarEnabled",
      (unsigned int *)&v5);
    *a2 = (_DWORD)v5 != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4140LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
