/*
 * XREFs of ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180017880
 * Callers:
 *     <none>
 * Callees:
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x180017AA0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEnumerateEntries::GetNextEntry(CEnumerateEntries *this, KnownGameList::IGameEntry **ppIGameEntry)
{
  char *v4; // rdi
  char *v5; // rbx
  unsigned int remainingEntriesData; // ecx
  unsigned __int8 *pCurEntryData; // rax
  HRESULT v8; // eax
  unsigned int v9; // esi
  HRESULT v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rcx
  Microsoft::WRL::ComPtr<CGITCookieObject> v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int entryLen; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CGameEntry> spGameEntry; // [rsp+70h] [rbp+18h]
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v19; // [rsp+78h] [rbp+20h] BYREF

  v15 = -2LL;
  v4 = 0LL;
  spGameEntry.ptr_ = 0LL;
  if ( !ppIGameEntry )
  {
    v9 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5DDu,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    goto LABEL_10;
  }
  *ppIGameEntry = 0LL;
  if ( !this->_remainingEntriesData )
  {
    v9 = 1;
    goto LABEL_10;
  }
  spGameEntry.ptr_ = 0LL;
  v5 = (char *)operator new(0x50uLL, &std::nothrow);
  v19.buffer_ = v5;
  if ( !v5 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v19);
    v9 = -2147024882;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5E6u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v9);
    goto LABEL_10;
  }
  *(_QWORD *)v5 = Microsoft::WRL::ChainInterfaces<IStringFeedback2,IStringFeedback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v5 = CGameEntry::`vftable';
  *((_QWORD *)v5 + 2) = 0LL;
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_QWORD *)v5 + 5) = 0LL;
  *((_DWORD *)v5 + 12) = 0;
  *((_WORD *)v5 + 26) = 0;
  *((_QWORD *)v5 + 7) = 0LL;
  *((_QWORD *)v5 + 8) = 0LL;
  *((_QWORD *)v5 + 9) = 0LL;
  v14.ptr_ = (CGITCookieObject *)v5;
  v19.buffer_ = 0LL;
  remainingEntriesData = this->_remainingEntriesData;
  pCurEntryData = this->_pCurEntryData;
  *((_QWORD *)v5 + 2) = pCurEntryData;
  *((_QWORD *)v5 + 3) = pCurEntryData;
  *((_DWORD *)v5 + 8) = remainingEntriesData;
  v8 = CGameEntry::CompleteInitialization((CGameEntry *)v5);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x493u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v8);
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v14);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v19);
    goto LABEL_17;
  }
  (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
  v4 = v5;
  spGameEntry.ptr_ = (CGameEntry *)v5;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  v10 = (*(__int64 (__fastcall **)(char *, unsigned int *))(*(_QWORD *)v5 + 80LL))(v5, &entryLen);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5E8u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v10);
  }
  else
  {
    v11 = this->_remainingEntriesData;
    v12 = entryLen;
    if ( entryLen > v11 )
    {
      v9 = -2147024883;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x5EAu,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024883);
    }
    else
    {
      this->_remainingEntriesData = v11 - entryLen;
      this->_pCurEntryData += v12;
      v4 = 0LL;
      spGameEntry.ptr_ = 0LL;
      *ppIGameEntry = (KnownGameList::IGameEntry *)v5;
      v9 = 0;
    }
  }
LABEL_10:
  if ( v4 )
  {
    spGameEntry.ptr_ = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v9;
}
