/*
 * XREFs of ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x180084EFC
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x180084D84 (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180011898 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800853D0 (--$As@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@-$ComPtr@UIJumpListStatic.c)
 *     ??$?0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z @ 0x180085418 (--$-0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z.c)
 *     ??$As@UIInternalCustomDestinationList@@@?$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInternalCustomDestinationList@@@WRL@Microsoft@@@Details@12@@Z @ 0x180085458 (--$As@UIInternalCustomDestinationList@@@-$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  int Instance; // eax
  unsigned int v3; // edi
  HSTRING__ *hstr; // rcx
  ICustomDestinationList *ptr; // rbx
  PCWSTR StringRawBuffer; // rax
  HRESULT v7; // eax
  const wchar_t *v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rbx
  HRESULT ActivationFactory; // eax
  HRESULT v12; // eax
  IImmersiveWindowManager *v13; // rbx
  HRESULT v14; // eax
  ICustomDestinationList *v15; // rbx
  HRESULT v16; // eax
  unsigned int v17; // r15d
  unsigned int v18; // r14d
  ICustomDestinationList *v19; // rbx
  HRESULT v20; // eax
  unsigned int v21; // esi
  HRESULT v22; // eax
  Windows::UI::StartScreen::IJumpListStatics *v23; // rdi
  Windows::Internal::Shell::JumpView::IJumpListSerialization *v25; // rbx
  HRESULT v26; // eax
  unsigned int v27; // esi
  Windows::UI::StartScreen::IJumpListItem *v28; // rbx
  HRESULT v29; // eax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v30; // rcx
  HRESULT v31; // eax
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> *v36; // rbx
  HRESULT v37; // eax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v38; // rcx
  Windows::Internal::Shell::JumpView::IJumpListItemPrivate *v39; // rbx
  HRESULT v40; // eax
  Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> **v41; // rdx
  unsigned int v42; // edx
  unsigned int v43; // edx
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItem> jumpListItem; // [rsp+38h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::IJumpListItemPrivate> jumpListItemPrivate; // [rsp+40h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpList> jumpList; // [rsp+48h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ICustomDestinationList> customDestList; // [rsp+50h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<ICustomDestinationList> numDests; // [rsp+58h] [rbp-59h] BYREF
  unsigned int removedItemsSize; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v50; // [rsp+64h] [rbp-4Dh] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> removedItems; // [rsp+68h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> > jumpListItems; // [rsp+70h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IInternalCustomDestinationList> internCustDestList; // [rsp+78h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::IJumpListSerialization> jumpListSerialization; // [rsp+80h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics> jumpListStatics; // [rsp+88h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::IJumpListSerializationStatics> jumpListSerializationStatics; // [rsp+90h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> slotsAvailable; // [rsp+98h] [rbp-19h] BYREF
  wil::details::ScopeExitFn<<lambda_3b0f96b9987f64e49c440409cfcf87c1> > adcCleanup; // [rsp+A0h] [rbp-11h] BYREF
  char v59; // [rsp+B0h] [rbp-1h]
  tagAPPDESTCATEGORY appDestinationCategory; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v61; // [rsp+D0h] [rbp+1Fh]
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  *(_QWORD *)&appDestinationCategory.cattype = -2LL;
  numDests.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&numDests);
  Instance = CoCreateInstance(
               &CLSID_DestinationList,
               0LL,
               3u,
               &GUID_6332debf_87b5_4670_90c0_5e57b408a49e,
               (LPVOID *)&numDests.ptr_);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v32 = 546;
LABEL_46:
    wil::details::in1diag3::Return_Hr(retaddr, v32, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", Instance);
    goto LABEL_34;
  }
  hstr = this->m_appId.hstr_;
  if ( hstr )
  {
    ptr = numDests.ptr_;
    StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
    Instance = ptr->SetAppID(ptr, StringRawBuffer);
    v3 = Instance;
    if ( Instance < 0 )
    {
      v32 = 549;
      goto LABEL_46;
    }
  }
  jumpListSerialization.ptr_ = 0LL;
  v7 = Microsoft::WRL::ComPtr<ICustomDestinationList>::As<IInternalCustomDestinationList>(
         &numDests,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInternalCustomDestinationList> >)&jumpListSerialization);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x229u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v7);
    goto LABEL_33;
  }
  jumpListSerializationStatics.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    (Windows::Internal::StringReference *)&appDestinationCategory.8,
    (const wchar_t (*)[32])v8);
  v10 = *v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListSerializationStatics);
  ActivationFactory = RoGetActivationFactory(
                        v10,
                        &GUID_a7e0c681_e67e_4b74_8250_3f322c4d92c3,
                        &jumpListSerializationStatics);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x22Cu,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      ActivationFactory);
    goto LABEL_32;
  }
  slotsAvailable.ptr_ = 0LL;
  v12 = Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>::As<Windows::Internal::Shell::JumpView::IJumpListSerializationStatics>(
          (Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics> *)&jumpListSerializationStatics,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::IJumpListSerializationStatics> >)&slotsAvailable);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x22Fu, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v12);
    goto LABEL_31;
  }
  customDestList.ptr_ = 0LL;
  v13 = slotsAvailable.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&customDestList);
  v14 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, HSTRING__ *, Microsoft::WRL::ComPtr<ICustomDestinationList> *))v13->__vftable[1].AddRef)(
          v13,
          Windows::Internal::Shell::JumpView::c_emptyStringRef.hstr_,
          &customDestList);
  v3 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x232u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v14);
    goto LABEL_30;
  }
  internCustDestList.ptr_ = 0LL;
  v15 = customDestList.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&internCustDestList);
  v16 = v15->AppendKnownCategory(v15, (KNOWNDESTCATEGORY)&internCustDestList);
  v3 = v16;
  if ( v16 < 0 )
  {
    v33 = 565;
    goto LABEL_65;
  }
  v17 = 2;
  v16 = jumpListSerialization.ptr_->Serialize(jumpListSerialization.ptr_, (HSTRING__ **)&v50);
  v3 = v16;
  if ( v16 < 0 )
  {
    v33 = 570;
    goto LABEL_65;
  }
  v18 = 0;
  if ( !v50 )
  {
LABEL_20:
    v16 = ((__int64 (__fastcall *)(ICustomDestinationList *, _QWORD))customDestList.ptr_->CommitList)(
            customDestList.ptr_,
            v17);
    v3 = v16;
    if ( v16 >= 0 )
    {
      jumpListItems.ptr_ = 0LL;
      v19 = numDests.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&jumpListItems);
      v20 = v19->BeginList(
              v19,
              (unsigned int *)&adcCleanup,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (void **)&jumpListItems.ptr_);
      v3 = v20;
      if ( v20 < 0 )
      {
        v35 = 625;
      }
      else
      {
        v20 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> *, Microsoft::WRL::ComPtr<IObjectArray> *))jumpListItems.ptr_->GetIids)(
                jumpListItems.ptr_,
                &removedItems);
        v3 = v20;
        if ( v20 >= 0 )
        {
          v21 = 0;
          if ( LODWORD(removedItems.ptr_) )
          {
            while ( 1 )
            {
              jumpListItem.ptr_ = 0LL;
              v36 = jumpListItems.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
              v37 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> *, _QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItem> *))v36->GetRuntimeClassName)(
                      v36,
                      v21,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      &jumpListItem);
              v3 = v37;
              if ( v37 < 0 )
                break;
              jumpListItemPrivate.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItemPrivate);
              if ( (int)Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(
                          v38,
                          jumpListItem.ptr_,
                          (Windows::UI::StartScreen::IJumpListItem **)&jumpListItemPrivate) >= 0 )
              {
                jumpList.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpList);
                v39 = jumpListItemPrivate.ptr_;
                v40 = jumpListItemPrivate.ptr_->QueryInterface(
                        jumpListItemPrivate.ptr_,
                        &GUID_64384f1c_d1b5_43eb_a2b3_2befbde9a7a2,
                        (void **)&jumpList);
                v3 = v40;
                if ( v40 < 0 )
                {
                  v42 = 639;
                  goto LABEL_80;
                }
                LOBYTE(v41) = 1;
                v40 = jumpList.ptr_->get_Items(jumpList.ptr_, v41);
                v3 = v40;
                if ( v40 < 0 )
                {
                  v42 = 641;
                  goto LABEL_80;
                }
                v40 = ((__int64 (__fastcall *)(IInternalCustomDestinationList *, Windows::Internal::Shell::JumpView::IJumpListItemPrivate *))internCustDestList.ptr_->ClearRemovedDestinations)(
                        internCustDestList.ptr_,
                        v39);
                v3 = v40;
                if ( v40 < 0 )
                {
                  v42 = 643;
LABEL_80:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v42,
                    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                    v40);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpList);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItemPrivate);
                  goto LABEL_82;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpList);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItemPrivate);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
              if ( ++v21 >= LODWORD(removedItems.ptr_) )
                goto LABEL_24;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x279u,
              "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
              v37);
LABEL_82:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
            goto LABEL_28;
          }
LABEL_24:
          jumpListStatics.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListStatics);
          v22 = customDestList.ptr_->QueryInterface(
                  customDestList.ptr_,
                  &GUID_fa29c8a5_125f_4162_806b_3a7ffdb40eed,
                  (void **)&jumpListStatics);
          v3 = v22;
          if ( v22 < 0 )
          {
            v43 = 649;
          }
          else
          {
            v23 = jumpListStatics.ptr_;
            WindowsDeleteString(this->m_serializedJsonData.hstr_);
            this->m_serializedJsonData.hstr_ = 0LL;
            v22 = v23->LoadCurrentAsync(
                    v23,
                    (Windows::Foundation::IAsyncOperation<Windows::UI::StartScreen::JumpList *> **)&this->m_serializedJsonData);
            v3 = v22;
            if ( v22 >= 0 )
            {
              v3 = 0;
LABEL_27:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListStatics);
LABEL_28:
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&jumpListItems);
              goto LABEL_29;
            }
            v43 = 650;
          }
          wil::details::in1diag3::Return_Hr(retaddr, v43, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v22);
          goto LABEL_27;
        }
        v35 = 629;
      }
      wil::details::in1diag3::Return_Hr(retaddr, v35, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v20);
      goto LABEL_28;
    }
    v33 = 621;
LABEL_65:
    wil::details::in1diag3::Return_Hr(retaddr, v33, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v16);
    goto LABEL_29;
  }
  while ( 1 )
  {
    appDestinationCategory.pszCategoryName = 0LL;
    *(_QWORD *)&appDestinationCategory.cItems = 0LL;
    v61 = 0LL;
    v16 = ((__int64 (__fastcall *)(Windows::Internal::Shell::JumpView::IJumpListSerialization *, _QWORD, __int64, $41A72502431CD99C2A259B5043D7F208 *))jumpListSerialization.ptr_->__vftable[1].QueryInterface)(
            jumpListSerialization.ptr_,
            v18,
            1LL,
            &appDestinationCategory.8);
    v3 = v16;
    if ( v16 < 0 )
    {
      v33 = 574;
      goto LABEL_65;
    }
    *(_QWORD *)&adcCleanup.m_shouldRun = &appDestinationCategory.8;
    v59 = 1;
    if ( appDestinationCategory.category == KDC_FREQUENT )
    {
      switch ( appDestinationCategory.cItems )
      {
        case 2u:
          v17 = 2;
          break;
        case 1u:
          v17 = 1;
          break;
        case 0xFFFFFFFF:
          v17 = 0;
          break;
      }
      goto LABEL_17;
    }
    if ( (appDestinationCategory.category & 0xFFFFFFFD) == 0 )
      break;
LABEL_17:
    v59 = 0;
    if ( !appDestinationCategory.category )
      CoTaskMemFree(*(LPVOID *)&appDestinationCategory.cItems);
    if ( ++v18 >= v50 )
      goto LABEL_20;
  }
  jumpListItem.ptr_ = 0LL;
  v25 = jumpListSerialization.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
  v26 = ((__int64 (__fastcall *)(Windows::Internal::Shell::JumpView::IJumpListSerialization *, _QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItem> *))v25->__vftable[1].Release)(
          v25,
          v18,
          &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
          &jumpListItem);
  v3 = v26;
  if ( v26 < 0 )
  {
    v34 = 603;
    goto LABEL_60;
  }
  v26 = ((__int64 (__fastcall *)(Windows::UI::StartScreen::IJumpListItem *, unsigned int *))jumpListItem.ptr_->GetIids)(
          jumpListItem.ptr_,
          &removedItemsSize);
  v3 = v26;
  if ( v26 < 0 )
  {
    v34 = 606;
LABEL_60:
    wil::details::in1diag3::Return_Hr(retaddr, v34, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v26);
    goto LABEL_61;
  }
  v27 = 0;
  if ( !removedItemsSize )
  {
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
    goto LABEL_17;
  }
  while ( 1 )
  {
    jumpList.ptr_ = 0LL;
    v28 = jumpListItem.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpList);
    v29 = ((__int64 (__fastcall *)(Windows::UI::StartScreen::IJumpListItem *, _QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpList> *))v28->GetRuntimeClassName)(
            v28,
            v27,
            &GUID_00000000_0000_0000_c000_000000000046,
            &jumpList);
    v3 = v29;
    if ( v29 < 0 )
      break;
    jumpListItemPrivate.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItemPrivate);
    if ( (int)Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(
                v30,
                jumpList.ptr_,
                (Windows::UI::StartScreen::IJumpListItem **)&jumpListItemPrivate) >= 0 )
    {
      v31 = ((__int64 (__fastcall *)(IInternalCustomDestinationList *, Windows::Internal::Shell::JumpView::IJumpListItemPrivate *))internCustDestList.ptr_->ClearRemovedDestinations)(
              internCustDestList.ptr_,
              jumpListItemPrivate.ptr_);
      v3 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x267u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItemPrivate);
        goto LABEL_57;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItemPrivate);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpList);
    if ( ++v27 >= removedItemsSize )
      goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x262u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v29);
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpList);
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
  v59 = 0;
  if ( !appDestinationCategory.category )
    CoTaskMemFree(*(LPVOID *)&appDestinationCategory.cItems);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&internCustDestList);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&customDestList);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&slotsAvailable);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListSerializationStatics);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListSerialization);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&numDests);
  return v3;
}
