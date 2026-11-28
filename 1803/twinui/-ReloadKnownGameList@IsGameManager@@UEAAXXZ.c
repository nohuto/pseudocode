/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x1800384E0
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180038AC0 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18003810C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_56f6008c347a802920e70a6ecd903780___ @ 0x180113E88 (Windows--Internal--ComTaskPool--QueueTask__lambda_56f6008c347a802920e70a6ecd903780___.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180116A30 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 */

void __fastcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  int KGLFromGameDVRFolder; // eax
  __int64 v3; // rcx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  bool v6; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+28h] BYREF
  IsGameManager *v8; // [rsp+50h] [rbp+30h] BYREF
  IsGameManager *v9; // [rsp+58h] [rbp+38h] BYREF

  v7 = 0;
  if ( !_InterlockedExchange((volatile __int32 *)this + 10, 1) )
  {
    v6 = 0;
    if ( !*((_QWORD *)this + 3) )
    {
      KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(this, 0);
      if ( KGLFromGameDVRFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AB,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)KGLFromGameDVRFolder,
          savedregs);
    }
    IsGameManager::UpdateGameDVRKGLCopy((RTL_SRWLOCK *)this, *((_DWORD *)this + 11), &v6);
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
      L"KGLToGCSUpdatedRevision",
      &v7);
    if ( v6 || v7 != *((_DWORD *)this + 11) )
    {
      v9 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
      v8 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
      Windows::Internal::ComTaskPool::QueueTask__lambda_56f6008c347a802920e70a6ecd903780___(v3, &v8);
      if ( v8 )
        (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v8 + 16LL))(v8);
      (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)this + 16LL))(this);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 10, 0);
    }
  }
}
