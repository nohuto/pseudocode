/*
 * XREFs of ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x1801D6144
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180016310 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18005FF10 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsGameManager::UpdateGameLastRunTime(IsGameManager *this, _GUID *gameId)
{
  const char *v4; // r9
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  __int128 v7; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  _FILETIME filetimeNow; // [rsp+30h] [rbp-48h] BYREF
  _ULARGE_INTEGER timeAs64; // [rsp+38h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  _SYSTEMTIME timeNow; // [rsp+50h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  GetSystemTime(&timeNow);
  if ( !SystemTimeToFileTime(&timeNow, &filetimeNow) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0xA13u,
             "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v4);
  Myptr = this->_spGameConfigStore._Myptr;
  v7 = (__int128)*gameId;
  timeAs64 = (_ULARGE_INTEGER)filetimeNow;
  v8 = Myptr->__vftable;
  v13 = v7;
  v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, _ULARGE_INTEGER *, int))v8->SetGameProperty)(
         Myptr,
         &v13,
         2LL,
         &timeAs64,
         8);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xA19u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v9);
  return v10;
}
