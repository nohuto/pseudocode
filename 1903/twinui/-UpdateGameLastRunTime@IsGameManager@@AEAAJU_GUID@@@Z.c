/*
 * XREFs of ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x18018AE54
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180080040 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180080220 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsGameManager::UpdateGameLastRunTime(IsGameManager *this, _GUID *gameId)
{
  const char *v4; // r9
  __int128 v6; // xmm0
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  ExecutionModel::IGameConfigStore_vtbl *v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  bool v12; // sf
  _FILETIME filetimeNow; // [rsp+40h] [rbp-48h] BYREF
  _ULARGE_INTEGER timeAs64; // [rsp+48h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-38h] BYREF
  _SYSTEMTIME timeNow; // [rsp+60h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  GetSystemTime(&timeNow);
  if ( !SystemTimeToFileTime(&timeNow, &filetimeNow) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0xA0Au,
             "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v4);
  v6 = (__int128)*gameId;
  Myptr = this->_spGameConfigStore._Myptr;
  timeAs64 = (_ULARGE_INTEGER)filetimeNow;
  v8 = Myptr->__vftable;
  v15 = v6;
  v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, _ULARGE_INTEGER *, int))v8->SetGameProperty)(
         Myptr,
         &v15,
         2LL,
         &timeAs64,
         8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = _RegSetKeyValueWithSDDL(
            (HKEY__ *)0xFFFFFFFF80000001LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"LastGameActivity",
            3u,
            (BYTE *)&filetimeNow,
            8u);
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      v11 = (unsigned __int16)v11 | 0x80070000;
      v12 = v11 < 0;
    }
    if ( v12 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xA13u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA10u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v9);
    return v10;
  }
}
