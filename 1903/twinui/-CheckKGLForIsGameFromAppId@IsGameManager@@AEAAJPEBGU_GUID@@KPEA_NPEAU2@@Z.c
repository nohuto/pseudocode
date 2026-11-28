/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x180081648
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180080220 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801888D0 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180189C6C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromAppId(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        _GUID *existingGameId,
        unsigned int existingRevision,
        bool *pfIsGame,
        _GUID *pCreatedGameId)
{
  ReaderWriterLock *p_lock; // rbx
  KnownGameList::IQueryKnownGameList *ptr; // rcx
  HRESULT v12; // eax
  IsGameManager *v13; // rcx
  HRESULT v14; // esi
  unsigned int v15; // edi
  KnownGameList::IGameEntry *v16; // rcx
  HRESULT IsGameEnabled; // eax
  __int64 v19; // rax
  HRESULT updated; // eax
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spGameEntry; // [rsp+40h] [rbp-68h] BYREF
  __int64 v22; // [rsp+48h] [rbp-60h]
  ReaderWriterLock::ScopedRead lock; // [rsp+50h] [rbp-58h]
  _GUID v24; // [rsp+60h] [rbp-48h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v22 = -2LL;
  p_lock = &this->_lock;
  lock.m_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_srwLock);
  spGameEntry.ptr_ = 0LL;
  *pfIsGame = 0;
  ptr = this->_spKnownGameList.ptr_;
  if ( ptr )
  {
    v12 = ptr->GetGameEntryFromAppId(ptr, pwszAppId, &spGameEntry.ptr_);
    v14 = v12;
    v15 = -2147023728;
    if ( v12 != -2147023728 )
    {
      if ( v12 >= 0 )
      {
        IsGameEnabled = IsGameManager::IsGameEnabled(v13, spGameEntry.ptr_, pfIsGame);
        v15 = IsGameEnabled;
        if ( IsGameEnabled >= 0 )
        {
          v19 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
          if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
            v19 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
          if ( !v19 )
          {
            v24 = *existingGameId;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                        this,
                        spGameEntry.ptr_,
                        &v24,
                        existingRevision,
                        0,
                        0LL,
                        pCreatedGameId);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x4A9u,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                updated);
          }
          v15 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x4A0u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x49Eu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v12);
        v15 = v14;
      }
    }
  }
  else
  {
    v15 = -2147467261;
  }
  v16 = spGameEntry.ptr_;
  if ( spGameEntry.ptr_ )
  {
    spGameEntry.ptr_ = 0LL;
    v16->Release(v16);
  }
  ReleaseSRWLockShared(&p_lock->m_srwLock);
  return v15;
}
