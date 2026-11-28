/*
 * XREFs of ?SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z @ 0x1800495E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::SetGameDvrEnabledProperty(IsGameManager *this, bool fGameDvrEnabled)
{
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int dwValue; // [rsp+48h] [rbp+10h] BYREF

  Myptr = this->_spGameConfigStore._Myptr;
  dwValue = fGameDvrEnabled;
  v3 = Myptr->SetGlobalProperty(Myptr, GameDvr_Enabled, (unsigned __int8 *)&dwValue, 4u);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x1FBu, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v3);
  return v4;
}
