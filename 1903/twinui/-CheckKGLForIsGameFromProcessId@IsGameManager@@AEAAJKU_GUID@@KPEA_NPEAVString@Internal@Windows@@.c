/*
 * XREFs of ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180084958
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180080040 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801888D0 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180189858 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180189C6C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromProcessId(
        IsGameManager *this,
        unsigned int dwProcessId,
        _GUID *existingGameId,
        unsigned int existingRevision,
        bool *pfIsGame,
        Windows::Internal::String *pwsPresenceId,
        _GUID *pCreatedGameId)
{
  ReaderWriterLock *p_lock; // rbx
  KnownGameList::IQueryKnownGameList *ptr; // rcx
  IsGameManager *v13; // rcx
  int v14; // edi
  int v15; // eax
  KnownGameList::IGameEntry *v16; // rcx
  HRESULT v18; // r9d
  unsigned int v19; // edx
  int IsGameEnabled; // eax
  __int64 v21; // rax
  HRESULT updated; // eax
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spGameEntry; // [rsp+40h] [rbp-68h] BYREF
  _GUID *v24; // [rsp+48h] [rbp-60h]
  __int64 v25; // [rsp+50h] [rbp-58h]
  ReaderWriterLock::ScopedRead lock; // [rsp+58h] [rbp-50h]
  _GUID v27; // [rsp+60h] [rbp-48h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v25 = -2LL;
  v24 = pCreatedGameId;
  p_lock = &this->_lock;
  lock.m_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_srwLock);
  spGameEntry.ptr_ = 0LL;
  *pfIsGame = 0;
  ptr = this->_spKnownGameList.ptr_;
  if ( !ptr )
  {
    v15 = -2147467261;
LABEL_3:
    v14 = v15;
    goto LABEL_4;
  }
  v14 = ptr->GetGameEntryFromPID(ptr, dwProcessId, &spGameEntry.ptr_);
  v15 = -2147023728;
  if ( v14 == -2147023728 || v14 == -2147024894 )
    goto LABEL_3;
  if ( v14 < 0 )
  {
    v18 = v14;
    v19 = 1114;
LABEL_13:
    wil::details::in1diag3::Return_Hr(retaddr, v19, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v18);
    goto LABEL_4;
  }
  IsGameEnabled = IsGameManager::IsGameEnabled(v13, spGameEntry.ptr_, pfIsGame);
  v14 = IsGameEnabled;
  if ( IsGameEnabled < 0 )
  {
    v18 = IsGameEnabled;
    v19 = 1116;
    goto LABEL_13;
  }
  v21 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v21 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( !v21 )
  {
    v27 = *existingGameId;
    updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                this,
                spGameEntry.ptr_,
                &v27,
                existingRevision,
                0,
                pwsPresenceId,
                v24);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x465u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        updated);
    IsGameManager::SendAddGameToConfigStoreTelemetry(this, dwProcessId);
  }
  v14 = 0;
LABEL_4:
  v16 = spGameEntry.ptr_;
  if ( spGameEntry.ptr_ )
  {
    spGameEntry.ptr_ = 0LL;
    v16->Release(v16);
  }
  ReleaseSRWLockShared(&p_lock->m_srwLock);
  return (unsigned int)v14;
}
