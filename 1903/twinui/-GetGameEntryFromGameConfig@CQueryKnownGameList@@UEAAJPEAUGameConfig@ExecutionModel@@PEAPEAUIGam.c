/*
 * XREFs of ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18018C950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18018C370 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x18018C52C (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z @ 0x18018D750 (-GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z.c)
 *     ?StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z @ 0x18018DF34 (-StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x18018E004 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromGameConfig(
        CQueryKnownGameList *this,
        ExecutionModel::GameConfig *gameConfig,
        KnownGameList::IGameEntry **ppIGameEntry)
{
  unsigned __int8 *v6; // rdi
  wchar_t *ExeName; // rax
  __int64 v8; // r12
  HRESULT TOCIndexByIdentifier; // eax
  unsigned int v10; // ebx
  unsigned __int8 *v12; // rbx
  HRESULT v13; // esi
  unsigned int v14; // edx
  HRESULT EnumerateEntriesInstance; // eax
  KnownGameList::IEnumerateEntries *ptr; // rbx
  KnownGameList::IGameEntry *v17; // rcx
  HRESULT v18; // eax
  int v19; // eax
  unsigned int v20; // r14d
  unsigned int v21; // ecx
  ExecutionModel::GameDescriptor *Descriptors; // rdx
  __int64 v23; // r8
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  const wchar_t *Descriptor; // r8
  HRESULT v27; // eax
  KnownGameList::IGameEntry *v28; // rcx
  unsigned int v29; // edx
  KnownGameList::IGameEntry *v30; // rcx
  unsigned int cntSecondaryKeys; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int cbEntries; // [rsp+34h] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> pCurIGameEntry; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> clonedEntry; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries> pIEnumerateEntries; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int identifierLength; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int keyId; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t *pwsStr2; // [rsp+58h] [rbp-A8h] BYREF
  const wchar_t *pwsIdentifier; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *pwsKey; // [rsp+68h] [rbp-98h] BYREF
  std::unique_ptr<unsigned char [0]> allocdEntries; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h]
  unsigned __int8 stackEntries[4096]; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+10C8h] [rbp+FC8h]

  v42 = -2LL;
  v6 = 0LL;
  *ppIGameEntry = 0LL;
  ExeName = (wchar_t *)gameConfig->ExeName;
  pwsStr2 = ExeName;
  v8 = -1LL;
  do
    ++v8;
  while ( ExeName[v8] );
  TOCIndexByIdentifier = CQueryKnownGameList::GetTOCIndexByIdentifier(this, ExeName, &cntSecondaryKeys);
  v10 = TOCIndexByIdentifier;
  if ( TOCIndexByIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x184u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      TOCIndexByIdentifier);
    return v10;
  }
  v12 = stackEntries;
  allocdEntries._Myptr = 0LL;
  cbEntries = 4096;
  v13 = this->GetRawEntriesByTOCIdx(this, cntSecondaryKeys, stackEntries, &cbEntries);
  if ( v13 )
  {
    if ( v13 != -2147024774 )
    {
      if ( v13 >= 0 )
        goto LABEL_63;
      v14 = 397;
      goto LABEL_14;
    }
    v12 = (unsigned __int8 *)operator new[](cbEntries, &std::nothrow);
    if ( !v12 )
    {
      v13 = -2147024882;
      v14 = 402;
      goto LABEL_14;
    }
    operator delete[](0LL);
    v6 = v12;
    allocdEntries._Myptr = v12;
    v13 = this->GetRawEntriesByTOCIdx(this, cntSecondaryKeys, v12, &cbEntries);
    if ( v13 < 0 )
    {
      v14 = 406;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v13);
      goto LABEL_63;
    }
  }
  pIEnumerateEntries.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pIEnumerateEntries);
  EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                               (CEnumerateEntries **)&pIEnumerateEntries,
                               v12,
                               cbEntries);
  v13 = EnumerateEntriesInstance;
  if ( EnumerateEntriesInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x19Cu,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      EnumerateEntriesInstance);
    goto LABEL_62;
  }
  v13 = 0;
  pCurIGameEntry.ptr_ = 0LL;
  ptr = pIEnumerateEntries.ptr_;
  do
  {
LABEL_18:
    v17 = pCurIGameEntry.ptr_;
    if ( pCurIGameEntry.ptr_ )
    {
      pCurIGameEntry.ptr_ = 0LL;
      v17->Release(v17);
    }
    v18 = ptr->GetNextEntry(ptr, &pCurIGameEntry.ptr_);
    if ( v18 )
    {
      if ( v18 == 1 )
        goto LABEL_59;
      goto LABEL_58;
    }
    pwsIdentifier = 0LL;
    v13 = pCurIGameEntry.ptr_->GetIdentifier(pCurIGameEntry.ptr_, &pwsIdentifier, &identifierLength);
    if ( v13 < 0 )
    {
      v29 = 423;
      goto LABEL_56;
    }
    v19 = KnownGameList::StrCmpInsensitive(pwsIdentifier, identifierLength, pwsStr2, v8);
    v13 = 0;
    if ( v19 > 0 )
      goto LABEL_59;
  }
  while ( v19 );
  v13 = pCurIGameEntry.ptr_->GetSecondaryKeyCount(pCurIGameEntry.ptr_, (wchar_t *)&cntSecondaryKeys);
  if ( v13 < 0 )
  {
    v29 = 438;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v13);
    goto LABEL_60;
  }
  v20 = 0;
  if ( (_WORD)cntSecondaryKeys )
  {
    while ( 1 )
    {
      pwsKey = 0LL;
      v13 = pCurIGameEntry.ptr_->GetSecondaryKey(
              pCurIGameEntry.ptr_,
              v20,
              &keyId,
              &pwsKey,
              (unsigned int *)&clonedEntry);
      if ( v13 < 0 )
        break;
      v13 = 0;
      if ( keyId )
      {
        if ( keyId == 1 )
        {
          v24 = 0;
          if ( !gameConfig->DescriptorCount )
            goto LABEL_18;
          Descriptors = gameConfig->Descriptors;
          while ( 1 )
          {
            v23 = v24;
            if ( Descriptors[v24].Type == WorkingDirectory )
              break;
            if ( ++v24 >= gameConfig->DescriptorCount )
              goto LABEL_18;
          }
        }
        else
        {
          if ( keyId != 2 )
          {
            v13 = -2147418113;
            v29 = 489;
            goto LABEL_56;
          }
          v25 = 0;
          if ( !gameConfig->DescriptorCount )
            goto LABEL_18;
          Descriptors = gameConfig->Descriptors;
          while ( 1 )
          {
            v23 = v25;
            if ( Descriptors[v25].Type == ExeParentDirectory )
              break;
            if ( ++v25 >= gameConfig->DescriptorCount )
              goto LABEL_18;
          }
        }
      }
      else
      {
        v21 = 0;
        if ( !gameConfig->DescriptorCount )
          goto LABEL_18;
        Descriptors = gameConfig->Descriptors;
        while ( 1 )
        {
          v23 = v21;
          if ( Descriptors[v21].Type == Args )
            break;
          if ( ++v21 >= gameConfig->DescriptorCount )
            goto LABEL_18;
        }
      }
      Descriptor = Descriptors[v23].Descriptor;
      if ( !Descriptor || !KnownGameList::StrStrInsensitive(pwsKey, (unsigned int)clonedEntry.ptr_, Descriptor) )
        goto LABEL_18;
      if ( ++v20 >= (unsigned __int16)cntSecondaryKeys )
        goto LABEL_48;
    }
    v29 = 450;
    goto LABEL_56;
  }
LABEL_48:
  clonedEntry.ptr_ = 0LL;
  pwsStr2 = (wchar_t *)pCurIGameEntry.ptr_;
  v27 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
          &clonedEntry.ptr_,
          (KnownGameList::IGameEntry **)&pwsStr2);
  v13 = v27;
  if ( v27 >= 0 )
  {
    *ppIGameEntry = clonedEntry.ptr_;
    v13 = 0;
LABEL_58:
    if ( *ppIGameEntry )
      goto LABEL_60;
LABEL_59:
    v13 = -2147023728;
    goto LABEL_60;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x205u,
    "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v27);
  v28 = clonedEntry.ptr_;
  if ( clonedEntry.ptr_ )
  {
    clonedEntry.ptr_ = 0LL;
    v28->Release(v28);
  }
LABEL_60:
  v30 = pCurIGameEntry.ptr_;
  if ( pCurIGameEntry.ptr_ )
  {
    pCurIGameEntry.ptr_ = 0LL;
    v30->Release(v30);
  }
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pIEnumerateEntries);
LABEL_63:
  operator delete[](v6);
  return (unsigned int)v13;
}
