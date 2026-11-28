/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180081D10
 * Callers:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180081720 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180082C20 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18018C370 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018CE28 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018D1D4 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018D408 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x18018E004 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        const wchar_t *pwszIdentifier,
        unsigned int pid,
        KnownGameList::IGameEntry **ppIGameEntry)
{
  __int64 v6; // rax
  __int128 *v7; // rsi
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // r12d
  unsigned int v11; // ebx
  unsigned __int8 *v12; // rsi
  unsigned __int8 *v13; // rdi
  HRESULT v14; // eax
  HRESULT v15; // eax
  char *buffer; // r13
  unsigned int v17; // r14d
  char *v18; // rbx
  KnownGameList::IGameEntry *v19; // r13
  wchar_t *v20; // rsi
  wchar_t *v21; // r14
  wchar_t *v22; // r15
  KnownGameList::IGameEntry *ptr; // rdx
  unsigned int v24; // eax
  HRESULT v25; // eax
  int v26; // r13d
  unsigned int v27; // r12d
  localeinfo_struct *v28; // rdx
  wint_t v29; // ax
  KnownGameList::IGameEntry *v30; // rcx
  unsigned int v32; // edx
  HRESULT v33; // eax
  unsigned __int16 v34; // r8
  __int64 v35; // rdx
  CQueryKnownGameList *v36; // r13
  HRESULT v37; // eax
  HRESULT ProcessArgsByPID; // eax
  const wchar_t *v39; // r12
  const wchar_t *v40; // r8
  HRESULT ProcessWorkingDirectoryByPID; // eax
  const wchar_t *v42; // r12
  HRESULT ProcessParentDirectoryByPID; // eax
  const wchar_t *v44; // r12
  KnownGameList::IGameEntry *v45; // r12
  KnownGameList::IGameEntry *v46; // rcx
  KnownGameList::IGameEntry **v47; // rbx
  HRESULT v48; // eax
  KnownGameList::IGameEntry *v49; // rcx
  KnownGameList::IGameEntry *v50; // rax
  KnownGameList::IGameEntry *v51; // rcx
  unsigned __int16 cntSecondaryKeys; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> pCurIGameEntry; // [rsp+38h] [rbp-C8h] BYREF
  KnownGameList::IGameEntry *v54; // [rsp+40h] [rbp-C0h] BYREF
  int v55; // [rsp+48h] [rbp-B8h]
  unsigned int cbEntries; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v57; // [rsp+50h] [rbp-B0h]
  const wchar_t *psz; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> clonedEntry; // [rsp+60h] [rbp-A0h] BYREF
  _locale_t Locale; // [rsp+68h] [rbp-98h] BYREF
  unsigned int tocIndex; // [rsp+70h] [rbp-90h]
  const wchar_t *pwsKey; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v63; // [rsp+80h] [rbp-80h] BYREF
  unsigned int identifierLength; // [rsp+88h] [rbp-78h] BYREF
  unsigned int keyId; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int keyLen; // [rsp+90h] [rbp-70h] BYREF
  const wchar_t *pwsIdentifier; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h]
  KnownGameList::IGameEntry **v69; // [rsp+A8h] [rbp-58h]
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> pBestMatchedGameEntry; // [rsp+B0h] [rbp-50h]
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries> pIEnumerateEntries; // [rsp+B8h] [rbp-48h]
  std::unique_ptr<unsigned char [0]> allocdEntries; // [rsp+C0h] [rbp-40h]
  const wchar_t *v73; // [rsp+C8h] [rbp-38h]
  CQueryKnownGameList *v74; // [rsp+D0h] [rbp-30h]
  std::unique_ptr<unsigned short const [0]> arguments; // [rsp+D8h] [rbp-28h]
  std::unique_ptr<unsigned short const [0]> workingDirectory; // [rsp+E0h] [rbp-20h]
  std::unique_ptr<unsigned short const [0]> parentDirectory; // [rsp+E8h] [rbp-18h]
  __int64 v78; // [rsp+F0h] [rbp-10h]
  wchar_t String1[8]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v80; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int8 stackEntries[4096]; // [rsp+120h] [rbp+20h] BYREF
  void *retaddr; // [rsp+1178h] [rbp+1078h]

  v78 = -2LL;
  v69 = ppIGameEntry;
  v57 = pid;
  v73 = pwszIdentifier;
  v74 = this;
  *ppIGameEntry = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( pwszIdentifier[v6] );
  v68 = v6;
  v7 = 0LL;
  if ( !pwszIdentifier )
  {
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x410u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
LABEL_111:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x285u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v10);
    return v10;
  }
  v8 = 0;
  if ( !this->_cntTOCs )
  {
LABEL_110:
    v10 = -2147024894;
    goto LABEL_111;
  }
  while ( 1 )
  {
    v9 = this->GetTOCByIndex(this, v8, (KnownGameList::CookedKGLTableOfContents *)String1);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x416u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v9);
      goto LABEL_111;
    }
    if ( !String1[0] || _wcsnicmp(String1, pwszIdentifier, 4uLL) > 0 )
      break;
    v80 = *(_OWORD *)String1;
    v7 = &v80;
    if ( ++v8 >= this->_cntTOCs )
      goto LABEL_11;
  }
  if ( !v7 )
    goto LABEL_110;
LABEL_11:
  v11 = v8 - 1;
  tocIndex = v11;
  v12 = stackEntries;
  v13 = 0LL;
  allocdEntries._Myptr = 0LL;
  cbEntries = 4096;
  v14 = this->GetRawEntriesByTOCIdx(this, v11, stackEntries, &cbEntries);
  v10 = v14;
  if ( v14 )
  {
    if ( v14 != -2147024774 )
    {
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x28Du,
          "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v14);
      goto LABEL_41;
    }
    v12 = (unsigned __int8 *)operator new[](cbEntries, &std::nothrow);
    if ( !v12 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x292u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024882);
      goto LABEL_41;
    }
    operator delete[](0LL);
    v13 = v12;
    allocdEntries._Myptr = v12;
    v15 = this->GetRawEntriesByTOCIdx(this, v11, v12, &cbEntries);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x296u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v15);
      goto LABEL_41;
    }
  }
  v10 = 0;
  buffer = 0LL;
  pIEnumerateEntries.ptr_ = 0LL;
  v17 = cbEntries;
  Locale = 0LL;
  if ( !v12 )
  {
    v10 = -2147467261;
    v32 = 1469;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v10);
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&Locale);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x29Au,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v10);
    goto LABEL_39;
  }
  v18 = (char *)operator new(0x20uLL, &std::nothrow);
  v63.buffer_ = v18;
  if ( !v18 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v63);
    v10 = -2147024882;
    v32 = 1471;
    goto LABEL_51;
  }
  *(_QWORD *)v18 = Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  *((_DWORD *)v18 + 3) = 1;
  *(_QWORD *)v18 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v18 = CEnumerateEntries::`vftable';
  *((_QWORD *)v18 + 2) = v12;
  *((_DWORD *)v18 + 6) = v17;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v18 + 8LL))(v18);
  (*(void (__fastcall **)(char *))(*(_QWORD *)v18 + 16LL))(v18);
  v63.buffer_ = v18;
  pIEnumerateEntries.ptr_ = (KnownGameList::IEnumerateEntries *)v18;
  pCurIGameEntry.ptr_ = 0LL;
  v19 = 0LL;
  v54 = 0LL;
  pBestMatchedGameEntry.ptr_ = 0LL;
  v20 = 0LL;
  arguments._Myptr = 0LL;
  v21 = 0LL;
  workingDirectory._Myptr = 0LL;
  v22 = 0LL;
  parentDirectory._Myptr = 0LL;
  while ( 2 )
  {
    ptr = pCurIGameEntry.ptr_;
LABEL_21:
    if ( ptr )
    {
      pCurIGameEntry.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v24 = (*(__int64 (__fastcall **)(char *, Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> *))(*(_QWORD *)v18 + 24LL))(
            v18,
            &pCurIGameEntry);
    tocIndex = v24;
    if ( v24 )
      goto LABEL_92;
    pwsIdentifier = 0LL;
    v25 = pCurIGameEntry.ptr_->GetIdentifier(pCurIGameEntry.ptr_, &pwsIdentifier, &identifierLength);
    v10 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2A8u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v25);
      goto LABEL_34;
    }
    LODWORD(psz) = identifierLength;
    pwsKey = pwsIdentifier;
    v26 = 0;
    v27 = 0;
    v28 = _create_locale(0, "C");
    Locale = v28;
    while ( v27 < (unsigned int)psz && v27 < (unsigned int)v68 )
    {
      LOWORD(v55) = _towlower_l(pwsKey[v27], v28);
      v29 = _towlower_l(v73[v27++], Locale);
      v26 = (unsigned __int16)v55 - v29;
      v28 = Locale;
      if ( (unsigned __int16)v55 != v29 )
        goto LABEL_29;
    }
    if ( !v26 )
    {
      if ( v27 == (_DWORD)psz )
      {
        if ( v27 != (_DWORD)v68 )
          v26 = -1;
      }
      else
      {
        v26 = 1;
      }
    }
LABEL_29:
    _free_locale(v28);
    if ( v26 > 0 )
    {
      v19 = v54;
      if ( !v54 )
        goto LABEL_33;
      goto LABEL_102;
    }
    if ( v26 )
      goto LABEL_31;
    v33 = pCurIGameEntry.ptr_->GetSecondaryKeyCount(pCurIGameEntry.ptr_, &cntSecondaryKeys);
    v10 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2BEu,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v33);
      v19 = v54;
      goto LABEL_34;
    }
    v34 = cntSecondaryKeys;
    if ( cntSecondaryKeys && !v57 )
    {
LABEL_31:
      v19 = v54;
      v10 = 0;
      continue;
    }
    break;
  }
  v10 = 0;
  v35 = 0LL;
  v55 = 0;
  if ( !cntSecondaryKeys )
  {
LABEL_84:
    ptr = pCurIGameEntry.ptr_;
    v19 = v54;
    if ( v54 != pCurIGameEntry.ptr_ )
    {
      v45 = pCurIGameEntry.ptr_;
      if ( pCurIGameEntry.ptr_ )
      {
        pCurIGameEntry.ptr_->AddRef(pCurIGameEntry.ptr_);
        ptr = pCurIGameEntry.ptr_;
        v34 = cntSecondaryKeys;
      }
      v46 = v19;
      v19 = v45;
      v54 = v45;
      pBestMatchedGameEntry.ptr_ = v45;
      if ( v46 )
      {
        v46->Release(v46);
        ptr = pCurIGameEntry.ptr_;
        v34 = cntSecondaryKeys;
      }
      v10 = 0;
    }
    if ( !v34 )
      goto LABEL_21;
    v24 = tocIndex;
LABEL_92:
    if ( !v19 )
    {
      if ( v24 == 1 )
        goto LABEL_33;
      v47 = v69;
      goto LABEL_107;
    }
LABEL_102:
    clonedEntry.ptr_ = 0LL;
    v54 = v19;
    v48 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
            &clonedEntry.ptr_,
            &v54);
    v10 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x314u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v48);
      v49 = clonedEntry.ptr_;
      if ( clonedEntry.ptr_ )
      {
        clonedEntry.ptr_ = 0LL;
        v49->Release(v49);
      }
      goto LABEL_34;
    }
    v50 = clonedEntry.ptr_;
    v10 = 0;
    clonedEntry.ptr_ = 0LL;
    v47 = v69;
    *v69 = v50;
    v51 = clonedEntry.ptr_;
    if ( clonedEntry.ptr_ )
    {
      clonedEntry.ptr_ = 0LL;
      v51->Release(v51);
    }
LABEL_107:
    if ( *v47 )
      goto LABEL_34;
LABEL_33:
    v10 = -2147023728;
    goto LABEL_34;
  }
  v36 = v74;
  while ( 1 )
  {
    pwsKey = 0LL;
    psz = 0LL;
    v37 = pCurIGameEntry.ptr_->GetSecondaryKey(pCurIGameEntry.ptr_, v35, &keyId, &pwsKey, &keyLen);
    v10 = v37;
    if ( v37 < 0 )
      break;
    if ( keyId )
    {
      if ( keyId == 1 )
      {
        if ( !v21 )
        {
          ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(v36, v57, &psz);
          v10 = ProcessWorkingDirectoryByPID;
          if ( ProcessWorkingDirectoryByPID < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x2E2u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              ProcessWorkingDirectoryByPID);
            v19 = v54;
            goto LABEL_34;
          }
          v42 = psz;
          if ( psz )
          {
            operator delete[](0LL);
            v21 = (wchar_t *)v42;
            workingDirectory._Myptr = v42;
          }
        }
        v40 = v21;
      }
      else
      {
        if ( keyId != 2 )
        {
          v10 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x2F2u,
            "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            -2147418113);
          v19 = v54;
          goto LABEL_34;
        }
        if ( !v22 )
        {
          ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(v36, v57, &psz);
          v10 = ProcessParentDirectoryByPID;
          if ( ProcessParentDirectoryByPID < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x2EBu,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              ProcessParentDirectoryByPID);
            v19 = v54;
            goto LABEL_34;
          }
          v44 = psz;
          if ( psz )
          {
            operator delete[](0LL);
            v22 = (wchar_t *)v44;
            parentDirectory._Myptr = v44;
          }
        }
        v40 = v22;
      }
    }
    else
    {
      if ( !v20 )
      {
        ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v36, v57, &psz);
        v10 = ProcessArgsByPID;
        if ( ProcessArgsByPID < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x2D9u,
            "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            ProcessArgsByPID);
          v19 = v54;
          goto LABEL_34;
        }
        v39 = psz;
        if ( psz )
        {
          operator delete[](0LL);
          v20 = (wchar_t *)v39;
          arguments._Myptr = v39;
        }
      }
      v40 = v20;
    }
    if ( !KnownGameList::StrStrInsensitive(pwsKey, keyLen, v40) )
      goto LABEL_31;
    v35 = (unsigned int)(v55 + 1);
    v55 = v35;
    v34 = cntSecondaryKeys;
    v10 = 0;
    if ( (unsigned int)v35 >= cntSecondaryKeys )
      goto LABEL_84;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x2D3u,
    "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v37);
  v19 = v54;
LABEL_34:
  operator delete[](v22);
  operator delete[](v21);
  operator delete[](v20);
  if ( v19 )
  {
    pBestMatchedGameEntry.ptr_ = 0LL;
    v19->Release(v19);
  }
  v30 = pCurIGameEntry.ptr_;
  if ( pCurIGameEntry.ptr_ )
  {
    pCurIGameEntry.ptr_ = 0LL;
    v30->Release(v30);
  }
  buffer = v63.buffer_;
LABEL_39:
  if ( buffer )
  {
    pIEnumerateEntries.ptr_ = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)buffer + 16LL))(buffer);
  }
LABEL_41:
  operator delete[](v13);
  return v10;
}
