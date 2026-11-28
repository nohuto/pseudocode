/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180057A24
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x1800570A0 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___::Run @ 0x1801893F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     _lambda_23a572c42b45e88e6d7572711ee448ed_::operator() @ 0x180045FE4 (_lambda_23a572c42b45e88e6d7572711ee448ed_--operator().c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x180057CAC (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x18008175C (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180189458 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x18018A750 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(IsGameManager *this, bool fUpdateGCS)
{
  ReaderWriterLock *m_lock; // rdi
  HRESULT KnownFolderSubFolder; // eax
  unsigned int v5; // r14d
  const WCHAR *StringRawBuffer; // rax
  HRESULT v7; // eax
  const wchar_t *v8; // r14
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList> *p_spKnownGameList; // r12
  HRESULT QueryKnownGameListInstance; // r9d
  KnownGameList::IQueryKnownGameList *ptr; // rcx
  HRESULT v12; // eax
  HRESULT updated; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned int v18; // edx
  unsigned int offsetToTOC; // eax
  int v21; // [rsp+4Ch] [rbp-BCh] BYREF
  Windows::Internal::String wszKnownGameListFolderPath; // [rsp+50h] [rbp-B8h] BYREF
  Windows::Internal::String wszKnownGameListPath; // [rsp+58h] [rbp-B0h] BYREF
  ReaderWriterLock::ScopedWrite lock; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD *p_lock; // [rsp+68h] [rbp-A0h]
  __m256i v26; // [rsp+70h] [rbp-98h] OVERLAPPED BYREF
  char v27; // [rsp+90h] [rbp-78h]
  KnownGameList::CookedKGLHeaderCommon commonHeader; // [rsp+98h] [rbp-70h] BYREF
  KnownGameList::CookedKGLHeaderV2 v2Header; // [rsp+B0h] [rbp-58h] BYREF
  KnownGameList::CookedKGLHeaderV5 v5Header; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v31[4]; // [rsp+394h] [rbp+28Ch] BYREF
  _BYTE v32[16]; // [rsp+398h] [rbp+290h] BYREF
  void *retaddr; // [rsp+3E0h] [rbp+2D8h]

  *(_QWORD *)&commonHeader.headerLength = -2LL;
  v21 = 0;
  m_lock = 0LL;
  lock.m_lock = 0LL;
  wszKnownGameListPath._hstring = 0LL;
  v26.m256i_i64[0] = (__int64)this;
  v26.m256i_i64[1] = (__int64)&v21;
  *(_OWORD *)&v26.m256i_u64[2] = *(_OWORD *)v26.m256i_i8;
  v27 = 1;
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           &FOLDERID_LocalAppData,
                           L"Microsoft\\GameDVR",
                           0LL,
                           &wszKnownGameListPath);
  v5 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x266u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      KnownFolderSubFolder);
    goto LABEL_15;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(wszKnownGameListPath._hstring, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v7 = GetKnownFolderSubFolder(
         &FOLDERID_LocalAppData,
         L"Microsoft\\GameDVR\\KnownGameList.bin",
         0LL,
         (Windows::Internal::String *)&lock);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x26Du,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v7);
    m_lock = lock.m_lock;
    goto LABEL_15;
  }
  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_srwLock);
  m_lock = lock.m_lock;
  v8 = WindowsGetStringRawBuffer((HSTRING)lock.m_lock, 0LL);
  p_spKnownGameList = &this->_spKnownGameList;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spKnownGameList);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance(&this->_spKnownGameList.ptr_, v8);
  v21 = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1
    && QueryKnownGameListInstance != -2147024809
    && QueryKnownGameListInstance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x276u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      QueryKnownGameListInstance);
  }
  ReleaseSRWLockExclusive(&this->_lock.m_srwLock);
  if ( v21 < 0 )
    goto LABEL_14;
  v26.m256i_i64[0] = (__int64)&this->_lock;
  AcquireSRWLockShared(&this->_lock.m_srwLock);
  ptr = p_spKnownGameList->ptr_;
  p_lock = &this->_KGLRevision;
  ((void (__fastcall *)(KnownGameList::IQueryKnownGameList *))ptr->GetContentRevision)(ptr);
  if ( !fUpdateGCS )
  {
LABEL_9:
    LODWORD(wszKnownGameListFolderPath._hstring) = *p_lock;
    v12 = _RegSetKeyValueWithSDDL(
            (HKEY__ *)0xFFFFFFFF80000001LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLRevision",
            4u,
            (BYTE *)&wszKnownGameListFolderPath,
            4u);
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2C1u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v12);
    ReleaseSRWLockShared(&this->_lock.m_srwLock);
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  this->_ullSoonestTimeToUpdateGCS = GetTickCount64() + 30000;
  updated = IsGameManager::UpdateGameConfigStoreFromKGL(this);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x28Eu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      updated);
  v15 = IsGameManager::ScanKGLForFSECompat(this);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x290u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v15);
  if ( WaitForSingleObject(this->_hShuttingDown.m_ptr, 0) )
  {
    LODWORD(wszKnownGameListFolderPath._hstring) = this->_KGLRevision;
    v16 = _RegSetKeyValueWithSDDL(
            (HKEY__ *)0xFFFFFFFF80000001LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLToGCSUpdatedRevision",
            4u,
            (BYTE *)&wszKnownGameListFolderPath,
            4u);
    if ( v16 > 0 )
      v16 = (unsigned __int16)v16 | 0x80070000;
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x297u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v16);
  }
  v17 = p_spKnownGameList->ptr_->GetCommonHeader(
          p_spKnownGameList->ptr_,
          (KnownGameList::CookedKGLHeaderCommon *)&commonHeader.contentRevision);
  v5 = v17;
  if ( v17 >= 0 )
  {
    offsetToTOC = commonHeader.offsetToTOC;
    if ( commonHeader.offsetToTOC >= 2 )
    {
      v17 = p_spKnownGameList->ptr_->GetVersion2Header(
              p_spKnownGameList->ptr_,
              (KnownGameList::CookedKGLHeaderV2 *)&v2Header.common.contentRevision);
      v5 = v17;
      if ( v17 < 0 )
      {
        v18 = 672;
        goto LABEL_60;
      }
      v17 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, unsigned int *))this->_spGameConfigStore._Myptr->SetGlobalProperty)(
              this->_spGameConfigStore._Myptr,
              2LL,
              &v5Header.common.formatRevision);
      v5 = v17;
      if ( v17 < 0 )
      {
        v18 = 674;
        goto LABEL_60;
      }
      offsetToTOC = commonHeader.offsetToTOC;
    }
    if ( offsetToTOC >= 3 )
    {
      v17 = p_spKnownGameList->ptr_->GetVersion3Header(
              p_spKnownGameList->ptr_,
              (KnownGameList::CookedKGLHeaderV3 *)&v5Header.common.contentRevision);
      v5 = v17;
      if ( v17 < 0 )
      {
        v18 = 681;
        goto LABEL_60;
      }
      v17 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, unsigned int *))this->_spGameConfigStore._Myptr->SetGlobalProperty)(
              this->_spGameConfigStore._Myptr,
              3LL,
              &v5Header.v3.DefaultProfile.Entries[1]);
      v5 = v17;
      if ( v17 < 0 )
      {
        v18 = 683;
        goto LABEL_60;
      }
      v17 = this->_spGameConfigStore._Myptr->SetGlobalProperty(
              this->_spGameConfigStore._Myptr,
              Win32_GameModeRelatedProcesses,
              (unsigned __int8 *)&v5Header.v3.RelatedProcesses.Entries[0].ExeName[1],
              624u);
      v5 = v17;
      if ( v17 < 0 )
      {
        v18 = 684;
        goto LABEL_60;
      }
      offsetToTOC = commonHeader.offsetToTOC;
    }
    if ( offsetToTOC >= 4 )
    {
      v17 = p_spKnownGameList->ptr_->GetVersion4Header(
              p_spKnownGameList->ptr_,
              (KnownGameList::CookedKGLHeaderV4 *)&v5Header.common.contentRevision);
      v5 = v17;
      if ( v17 < 0 )
      {
        v18 = 690;
        goto LABEL_60;
      }
      v17 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, KnownGameList::CookedKGLHeaderV5Attributes *))this->_spGameConfigStore._Myptr->SetGlobalProperty)(
              this->_spGameConfigStore._Myptr,
              6LL,
              &v5Header.v5);
      v5 = v17;
      if ( v17 < 0 )
      {
        v18 = 692;
        goto LABEL_60;
      }
      v17 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, _BYTE *))this->_spGameConfigStore._Myptr->SetGlobalProperty)(
              this->_spGameConfigStore._Myptr,
              7LL,
              v31);
      v5 = v17;
      if ( v17 < 0 )
      {
        v18 = 693;
        goto LABEL_60;
      }
      offsetToTOC = commonHeader.offsetToTOC;
    }
    if ( offsetToTOC < 5 )
      goto LABEL_9;
    v17 = p_spKnownGameList->ptr_->GetVersion5Header(
            p_spKnownGameList->ptr_,
            (KnownGameList::CookedKGLHeaderV5 *)&v5Header.common.contentRevision);
    v5 = v17;
    if ( v17 >= 0 )
    {
      v17 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, _BYTE *))this->_spGameConfigStore._Myptr->SetGlobalProperty)(
              this->_spGameConfigStore._Myptr,
              8LL,
              v32);
      v5 = v17;
      if ( v17 >= 0 )
        goto LABEL_9;
      v18 = 701;
    }
    else
    {
      v18 = 699;
    }
    goto LABEL_60;
  }
  v18 = 666;
LABEL_60:
  wil::details::in1diag3::Return_Hr(retaddr, v18, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v17);
  ReleaseSRWLockShared(&this->_lock.m_srwLock);
LABEL_15:
  v27 = 0;
  lambda_23a572c42b45e88e6d7572711ee448ed_::operator()((__int64)&v26.m256i_i64[2]);
  if ( wszKnownGameListPath._hstring )
    WindowsDeleteString(wszKnownGameListPath._hstring);
  if ( m_lock )
    WindowsDeleteString((HSTRING)m_lock);
  return v5;
}
