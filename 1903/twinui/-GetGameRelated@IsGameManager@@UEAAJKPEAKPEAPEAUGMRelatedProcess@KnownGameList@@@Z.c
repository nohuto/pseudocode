/*
 * XREFs of ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x180187BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x180186F18 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA-AV-$unique_ptr.c)
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180187F98 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVS.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180188430 (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18018B9D0 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 */

__int64 __fastcall IsGameManager::GetGameRelated(
        IsGameManager *this,
        unsigned int gameModeProcessId,
        unsigned int *countOfRelated,
        KnownGameList::GMRelatedProcess **ppRelated)
{
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v8; // ebx
  unsigned int v9; // edx
  ExecutionModel::IGameConfigStore *v10; // rcx
  unsigned int v11; // r12d
  ExecutionModel::IGameConfigStore_vtbl *v12; // rax
  unsigned int v13; // r15d
  int StringFromGameConfigStore; // eax
  void *v15; // rdx
  HSTRING__ *hstring; // rdi
  UINT32 StringLen; // ebx
  const wchar_t *StringRawBuffer; // rax
  HRESULT GameRelatedFromGcsData; // eax
  int GlobalStringFromGameConfigStore; // eax
  HSTRING__ *v21; // rbx
  UINT32 v22; // esi
  const wchar_t *v23; // rax
  HRESULT v24; // eax
  void *v25; // rcx
  unsigned int v26; // esi
  HSTRING__ *v27; // rbx
  char *v28; // r14
  _QWORD *v29; // rax
  KnownGameList::GMRelatedProcess *value; // rcx
  KnownGameList::GMRelatedProcess *v31; // rcx
  unsigned int gameRelatedCount; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int userGameRelatedCount; // [rsp+34h] [rbp-CCh] BYREF
  Windows::Internal::String userGlobalGameRelated; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int size[4]; // [rsp+40h] [rbp-C0h] BYREF
  KnownGameList::GMRelatedProcess *relatedProcesses[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v38; // [rsp+60h] [rbp-A0h]
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > userGameRelatedProcesses; // [rsp+70h] [rbp-90h] BYREF
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > gameRelatedProcesses; // [rsp+78h] [rbp-88h] BYREF
  KnownGameList::GMRelatedProcess **v41; // [rsp+80h] [rbp-80h]
  KnownGameList::CookedKGLHeaderGMRelated gmRelated; // [rsp+90h] [rbp-70h] BYREF
  _GUID gameId; // [rsp+300h] [rbp+200h] BYREF
  void *retaddr; // [rsp+368h] [rbp+268h]

  v41 = ppRelated;
  *countOfRelated = 0;
  *ppRelated = 0LL;
  Myptr = this->_spGameConfigStore._Myptr;
  size[0] = 624;
  v8 = Myptr->GetGlobalProperty(Myptr, Win32_GameModeRelatedProcesses, (unsigned __int8 *)&gmRelated, size);
  if ( v8 < 0 )
  {
    v9 = 539;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v8);
    return (unsigned int)v8;
  }
  if ( size[0] > 0x270 )
  {
    v8 = -2147418113;
    v9 = 541;
    goto LABEL_3;
  }
  v10 = this->_spGameConfigStore._Myptr;
  gameRelatedProcesses.__ptr_.__value_ = 0LL;
  gameId = ExecutionModel::GameId::Invalid;
  userGameRelatedProcesses.__ptr_.__value_ = 0LL;
  v11 = 0;
  v12 = v10->__vftable;
  v13 = 0;
  gameRelatedCount = 0;
  userGameRelatedCount = 0;
  if ( v12->GetGameIdByPID(v10, gameModeProcessId, &gameId) >= 0 )
  {
    *(_GUID *)relatedProcesses = gameId;
    userGlobalGameRelated._hstring = 0LL;
    StringFromGameConfigStore = IsGameManager::GetStringFromGameConfigStore(
                                  this,
                                  (_GUID *)relatedProcesses,
                                  Win32_GameProcessDependencies,
                                  &userGlobalGameRelated);
    hstring = userGlobalGameRelated._hstring;
    if ( StringFromGameConfigStore >= 0 && WindowsGetStringLen(userGlobalGameRelated._hstring) )
    {
      relatedProcesses[1] = 0LL;
      relatedProcesses[0] = (KnownGameList::GMRelatedProcess *)&gameRelatedProcesses;
      v38 = 1;
      StringLen = WindowsGetStringLen(hstring);
      StringRawBuffer = WindowsGetStringRawBuffer(hstring, 0LL);
      GameRelatedFromGcsData = AutoGameProfile::GetGameRelatedFromGcsData(
                                 StringRawBuffer,
                                 StringLen,
                                 &gameRelatedCount,
                                 &relatedProcesses[1]);
      if ( GameRelatedFromGcsData < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x22Fu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          GameRelatedFromGcsData);
      if ( v38 )
      {
        v15 = *(void **)relatedProcesses[0];
        *(_QWORD *)relatedProcesses[0] = relatedProcesses[1];
        if ( v15 )
          CoTaskMemFree(v15);
      }
      v11 = gameRelatedCount;
    }
    userGlobalGameRelated._hstring = 0LL;
    GlobalStringFromGameConfigStore = IsGameManager::GetGlobalStringFromGameConfigStore(
                                        this,
                                        (ExecutionModel::GlobalProperty_t)v15,
                                        &userGlobalGameRelated);
    v21 = userGlobalGameRelated._hstring;
    if ( GlobalStringFromGameConfigStore >= 0 && WindowsGetStringLen(userGlobalGameRelated._hstring) )
    {
      relatedProcesses[1] = 0LL;
      relatedProcesses[0] = (KnownGameList::GMRelatedProcess *)&userGameRelatedProcesses;
      v38 = 1;
      v22 = WindowsGetStringLen(v21);
      v23 = WindowsGetStringRawBuffer(v21, 0LL);
      v24 = AutoGameProfile::GetGameRelatedFromGcsData(v23, v22, &userGameRelatedCount, &relatedProcesses[1]);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x23Au,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v24);
      if ( v38 )
      {
        v25 = *(void **)relatedProcesses[0];
        *(_QWORD *)relatedProcesses[0] = relatedProcesses[1];
        if ( v25 )
          CoTaskMemFree(v25);
      }
      v13 = userGameRelatedCount;
    }
    if ( v21 )
      WindowsDeleteString(v21);
    if ( hstring )
      WindowsDeleteString(hstring);
  }
  v26 = v11 + v13 + gmRelated.CountOfEntries;
  wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(
    (wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&userGlobalGameRelated,
    v26);
  v27 = userGlobalGameRelated._hstring;
  if ( userGlobalGameRelated._hstring )
  {
    memcpy_s(
      userGlobalGameRelated._hstring,
      62LL * gmRelated.CountOfEntries,
      gmRelated.Entries,
      62LL * gmRelated.CountOfEntries);
    v28 = (char *)v27 + 62 * gmRelated.CountOfEntries;
    if ( v11 )
    {
      memcpy_s(
        (char *)v27 + 62 * gmRelated.CountOfEntries,
        62LL * v11,
        gameRelatedProcesses.__ptr_.__value_,
        62LL * v11);
      v28 += 62 * v11;
    }
    if ( v13 )
      memcpy_s(v28, 62LL * v13, userGameRelatedProcesses.__ptr_.__value_, 62LL * v13);
    v29 = v41;
    *countOfRelated = v26;
    *v29 = v27;
    v8 = 0;
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x241u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      -2147024882);
  }
  value = userGameRelatedProcesses.__ptr_.__value_;
  userGameRelatedProcesses.__ptr_.__value_ = 0LL;
  if ( value )
    CoTaskMemFree(value);
  v31 = gameRelatedProcesses.__ptr_.__value_;
  gameRelatedProcesses.__ptr_.__value_ = 0LL;
  if ( v31 )
    CoTaskMemFree(v31);
  return (unsigned int)v8;
}
