/*
 * XREFs of ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18015E0F0
 * Callers:
 *     _lambda_4f1513fbf0c17f3129097fa0712b235b_::operator() @ 0x180067EF4 (_lambda_4f1513fbf0c17f3129097fa0712b235b_--operator().c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18015E0B0 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014988 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800BC790 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800C5E68 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800D1C00 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppList@23@HHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAPEAV123@@Z @ 0x18015D66C (-CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppL.c)
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18015DD60 (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z @ 0x18015E978 (-SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z.c)
 *     ?_Construct_n@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX_KPEBU_GUID@@@Z @ 0x18015F1A0 (-_Construct_n@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAX_KPEBU_GUID@@@Z.c)
 *     ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z @ 0x1801789A8 (-GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSetti.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rcx
  SystemSettings::Personalization::LockScreenSingleton *v6; // rcx
  int TileManager; // r14d
  __int64 v8; // rdx
  __int64 v10; // r15
  __int64 v11; // rbx
  int Size; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  unsigned int v15; // r14d
  __int64 v16; // r13
  __int64 v17; // rbx
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  int v21; // ebx
  unsigned __int64 v22; // r15
  unsigned int v23; // r14d
  __int64 v24; // rax
  unsigned int v25; // r12d
  struct _GUID v26; // xmm6
  int v27; // eax
  SystemSettings::Personalization::LockScreenStatusSlot *v28; // rbx
  int v29; // eax
  __int64 v30; // r8
  int Instance; // eax
  __int64 v32; // rdx
  _BYTE v33[8]; // [rsp+38h] [rbp-49h] BYREF
  SystemSettings::Personalization::LockScreenStatusSlot *v34; // [rsp+40h] [rbp-41h] BYREF
  bool v35; // [rsp+48h] [rbp-39h]
  SystemSettings::Personalization::LockScreenStatusSlot *v36; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v37; // [rsp+58h] [rbp-29h] BYREF
  __int64 v38; // [rsp+60h] [rbp-21h] BYREF
  __int128 v39; // [rsp+68h] [rbp-19h] BYREF
  __int64 v40; // [rsp+78h] [rbp-9h]
  __int64 v41; // [rsp+80h] [rbp-1h]
  struct _GUID v42; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v41 = -2LL;
  v35 = a2;
  v4 = (__int64 *)((char *)this + 264);
  v5 = *((_QWORD *)this + 33);
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    TileManager = SystemSettings::Personalization::LockScreenSingleton::GetTileManager(
                    v6,
                    (struct lockframework::ILockScreenSettingsTileManager **)v4);
    if ( TileManager < 0 )
    {
      v8 = 515LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)TileManager);
      return (unsigned int)TileManager;
    }
    v5 = *v4;
    if ( !*v4 )
      return 1LL;
  }
  v33[0] = 0;
  TileManager = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 72LL))(v5, v33);
  if ( TileManager < 0 )
  {
    v8 = 519LL;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 248) || !v33[0] )
    return 1LL;
  TileManager = SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles(this, a2);
  if ( TileManager < 0 )
  {
    v8 = 523LL;
    goto LABEL_4;
  }
  v10 = *((_BYTE *)this + 249) != 0 ? 7 : 1;
  v39 = 0LL;
  v40 = 0LL;
  std::vector<_GUID>::_Construct_n(&v39, v10, &GUID_NULL);
  v38 = 0LL;
  v11 = *v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Size = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 80LL))(v11, &v38);
  v13 = Size;
  if ( Size < 0 )
  {
    v14 = 531LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)Size);
    goto LABEL_49;
  }
  v37 = 0;
  Size = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 56LL))(v38, &v37);
  v13 = Size;
  if ( Size < 0 )
  {
    v14 = 533LL;
    goto LABEL_34;
  }
  v15 = 0;
  v16 = v39;
  if ( v37 )
  {
    while ( 1 )
    {
      v34 = 0LL;
      LODWORD(v36) = 0;
      v17 = v38;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::Personalization::LockScreenStatusSlot **))(*(_QWORD *)v17 + 48LL))(
              v17,
              v15,
              &v34);
      v19 = retaddr;
      if ( v18 < 0 )
        break;
      v18 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *, SystemSettings::Personalization::LockScreenStatusSlot **))(*(_QWORD *)v34 + 80LL))(
              v34,
              &v36);
      v19 = retaddr;
      if ( v18 < 0 )
        break;
      if ( *((_BYTE *)this + 249) )
      {
        if ( (_WORD)v36 )
        {
          v21 = (unsigned __int16)v36 - 1;
LABEL_25:
          v42 = GUID_NULL;
          if ( v21 < 0 || v21 >= (int)v10 )
            goto LABEL_31;
          v18 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *, struct _GUID *))(*(_QWORD *)v34 + 64LL))(
                  v34,
                  &v42);
          v19 = retaddr;
          if ( v18 >= 0 )
          {
            *(struct _GUID *)(v16 + 16LL * v21) = v42;
            goto LABEL_31;
          }
          v20 = 558LL;
LABEL_29:
          wil::details::in1diag3::_Log_Hr(
            v19,
            v20,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
            (const char *)(unsigned int)v18);
        }
      }
      else if ( ((unsigned int)v36 & 0x10000) != 0 )
      {
        v21 = 0;
        goto LABEL_25;
      }
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      if ( ++v15 >= v37 )
        goto LABEL_32;
    }
    v20 = 538LL;
    goto LABEL_29;
  }
LABEL_32:
  v22 = (*((_QWORD *)&v39 + 1) - v16) >> 4;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 26),
           &v36);
  v13 = Size;
  if ( Size < 0 )
  {
    v14 = 570LL;
    goto LABEL_34;
  }
  v23 = 0;
  if ( !v22 )
  {
LABEL_48:
    v13 = 0;
    goto LABEL_49;
  }
  v24 = 0LL;
  v25 = (unsigned int)v36;
  while ( 1 )
  {
    v26 = *(struct _GUID *)(v16 + 16 * v24);
    v34 = 0LL;
    if ( v23 < v25 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      v27 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *((_QWORD *)this + 26),
              v23,
              (__int64 *)&v34);
      v13 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          580LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v27);
        goto LABEL_52;
      }
      v28 = v34;
      v36 = v34;
      if ( v34 )
        (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v34 + 8LL))(v34);
      v42 = v26;
      v29 = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(v28, &v42, v35);
      v13 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          584LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
LABEL_52:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        goto LABEL_49;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_47;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Instance = SystemSettings::Personalization::LockScreenStatusSlot::CreateInstance(
                 (__int64)this,
                 v23,
                 v30,
                 *((_QWORD *)this + 32),
                 (SystemSettings::Personalization::LockScreenStatusSlot *)&v34);
    v13 = Instance;
    if ( Instance < 0 )
      break;
    v42 = v26;
    Instance = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(v34, &v42, 0);
    v13 = Instance;
    if ( Instance < 0 )
    {
      v32 = 590LL;
      goto LABEL_56;
    }
    Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                 *((_QWORD *)this + 26),
                 0,
                 (__int64)v34,
                 1);
    v13 = Instance;
    if ( Instance < 0 )
    {
      v32 = 591LL;
      goto LABEL_56;
    }
    ++v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
LABEL_47:
    v24 = ++v23;
    if ( v23 >= v22 )
      goto LABEL_48;
  }
  v32 = 589LL;
LABEL_56:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v32,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)Instance);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v39);
  return v13;
}
