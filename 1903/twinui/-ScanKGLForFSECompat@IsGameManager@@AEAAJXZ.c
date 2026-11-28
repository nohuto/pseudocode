/*
 * XREFs of ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180189458
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180057A24 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x180187430 (-DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180189C6C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x18018C52C (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::ScanKGLForFSECompat(IsGameManager *this)
{
  HRESULT v2; // ebx
  unsigned int v3; // r14d
  unsigned int v4; // edx
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  unsigned __int8 *v8; // rdi
  unsigned __int8 *v9; // rbx
  int EnumerateEntriesInstance; // eax
  unsigned int v11; // esi
  IImmersiveWindowManager *ptr; // rdi
  KnownGameList::IGameEntry *v13; // rcx
  HRESULT v14; // eax
  KnownGameList::IGameEntry *v15; // rcx
  unsigned int v16; // edx
  HRESULT v17; // r9d
  KnownGameList::IGameEntry *v18; // rcx
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spIGameEntry; // [rsp+48h] [rbp-C0h] BYREF
  KnownGameList::IGameEntry *cbEntries; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries> spIEnumerateEntries; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> keyId; // [rsp+60h] [rbp-A8h] OVERLAPPED BYREF
  std::unique_ptr<unsigned char [0]> allocdEntries; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int8 *v24; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  _BYTE v26[28]; // [rsp+88h] [rbp-80h] OVERLAPPED BYREF
  KnownGameList::CookedKGLHeaderCommon header; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int8 stackEntries[1024]; // [rsp+C0h] [rbp-48h] BYREF
  void *retaddr; // [rsp+500h] [rbp+3F8h]

  v25 = -2LL;
  v2 = this->_spKnownGameList.ptr_->GetContentRevision(
         this->_spKnownGameList.ptr_,
         (unsigned int *)((char *)&allocdEntries._Myptr + 4));
  v3 = 0;
  if ( v2 < 0 )
  {
    v4 = 719;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v2);
    return (unsigned int)v2;
  }
  v2 = this->_spKnownGameList.ptr_->GetCommonHeader(
         this->_spKnownGameList.ptr_,
         (KnownGameList::CookedKGLHeaderCommon *)&header.contentRevision);
  if ( v2 < 0 )
  {
    v4 = 721;
    goto LABEL_3;
  }
  v6 = *(_DWORD *)stackEntries / *(_DWORD *)&stackEntries[4];
  v7 = 0;
  if ( !(*(_DWORD *)stackEntries / *(_DWORD *)&stackEntries[4]) )
    return 0LL;
  while ( 2 )
  {
    keyId.ptr_ = 0LL;
    cbEntries = 0LL;
    v8 = &stackEntries[8];
    LODWORD(spIEnumerateEntries.ptr_) = 1024;
    v9 = 0LL;
    v24 = 0LL;
    EnumerateEntriesInstance = this->_spKnownGameList.ptr_->GetRawEntriesByTOCIdx(
                                 this->_spKnownGameList.ptr_,
                                 v7,
                                 &stackEntries[8],
                                 (unsigned int *)&spIEnumerateEntries);
    v11 = EnumerateEntriesInstance;
    if ( !EnumerateEntriesInstance || EnumerateEntriesInstance == -2147024774 )
    {
      if ( EnumerateEntriesInstance != -2147024774 )
        goto LABEL_12;
      v8 = (unsigned __int8 *)operator new[](LODWORD(spIEnumerateEntries.ptr_), &std::nothrow);
      if ( !v8 )
      {
        v11 = -2147024882;
        v17 = -2147024882;
        v16 = 743;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v17);
        goto LABEL_45;
      }
      operator delete[](0LL);
      v9 = v8;
      v24 = v8;
      EnumerateEntriesInstance = this->_spKnownGameList.ptr_->GetRawEntriesByTOCIdx(
                                   this->_spKnownGameList.ptr_,
                                   v7,
                                   v8,
                                   (unsigned int *)&spIEnumerateEntries);
      v11 = EnumerateEntriesInstance;
      if ( EnumerateEntriesInstance < 0 )
      {
        v16 = 746;
      }
      else
      {
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&keyId);
        EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                                     (KnownGameList::IEnumerateEntries **)&keyId,
                                     v8,
                                     (unsigned int)spIEnumerateEntries.ptr_);
        v11 = EnumerateEntriesInstance;
        if ( EnumerateEntriesInstance >= 0 )
        {
          ptr = keyId.ptr_;
          while ( 1 )
          {
            v13 = cbEntries;
            if ( cbEntries )
            {
              cbEntries = 0LL;
              v13->Release(v13);
            }
            if ( ptr->GetMobodyApplication(ptr, (IImmersiveApplication **)&cbEntries) )
              break;
            EnumerateEntriesInstance = cbEntries->GetAttributeCount(
                                         cbEntries,
                                         (wchar_t *)((char *)&spIGameEntry.ptr_ + 4));
            v11 = EnumerateEntriesInstance;
            if ( EnumerateEntriesInstance < 0 )
            {
              v16 = 755;
              goto LABEL_43;
            }
            if ( WORD2(spIGameEntry.ptr_) )
            {
              while ( 1 )
              {
                v14 = cbEntries->GetAttribute(
                        cbEntries,
                        v3,
                        (unsigned int *)&allocdEntries,
                        (KnownGameList::AttributeValue *)&v26[16]);
                v11 = v14;
                if ( v14 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    0x2FAu,
                    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                    v14);
                  goto LABEL_45;
                }
                if ( LOWORD(allocdEntries._Myptr) == 256 && *(_DWORD *)&v26[24] == 1
                  || LOWORD(allocdEntries._Myptr) == 259 && *(_DWORD *)&v26[24] == 1
                  || LOWORD(allocdEntries._Myptr) == 260 && *(_DWORD *)&v26[24] == 1 )
                {
                  break;
                }
                if ( ++v3 >= WORD2(spIGameEntry.ptr_) )
                  goto LABEL_14;
              }
              v3 = 0;
              LOBYTE(spIGameEntry.ptr_) = 0;
              IsGameManager::DelayGameConfigStoreUpdate(this, (bool *)&spIGameEntry);
              if ( !LOBYTE(spIGameEntry.ptr_) )
              {
                *(_GUID *)v26 = ExecutionModel::GameId::Invalid;
                IsGameManager::UpdateGameConfigStoreFromKGL(this, cbEntries, (_GUID *)v26, 0, 1, 0LL, 0LL);
                continue;
              }
              v11 = 0;
              goto LABEL_45;
            }
LABEL_14:
            v3 = 0;
          }
          operator delete[](v9);
          v15 = cbEntries;
          if ( cbEntries )
          {
            cbEntries = 0LL;
            v15->Release(v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&keyId);
          if ( ++v7 < v6 )
            continue;
          return 0LL;
        }
        v16 = 749;
      }
LABEL_43:
      v17 = EnumerateEntriesInstance;
      goto LABEL_44;
    }
    break;
  }
  if ( EnumerateEntriesInstance < 0 )
  {
    v16 = 738;
    goto LABEL_43;
  }
LABEL_45:
  operator delete[](v9);
  v18 = cbEntries;
  if ( cbEntries )
  {
    cbEntries = 0LL;
    ((void (__fastcall *)(KnownGameList::IGameEntry *, KnownGameList::IGameEntry_vtbl *))v18->Release)(
      v18,
      v18->__vftable);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&keyId);
  return v11;
}
