/*
 * XREFs of ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180064FA0
 * Callers:
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x180064AFC (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003A6F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18004A220 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18004A3A4 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004AE1C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18005234C (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x180065F94 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList(HSTRING a1, __int64 a2)
{
  int SureHCThemesLoaded; // edi
  void *v4; // r8
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  HSTRING v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // r13
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // r14
  volatile signed __int32 *v14; // rbx
  const WCHAR *StringRawBuffer; // rax
  volatile signed __int32 *v16; // rcx
  volatile signed __int32 *v17; // rcx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rsi
  __int64 v22; // [rsp+30h] [rbp-40h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+58h] [rbp-18h]
  __int64 v26; // [rsp+60h] [rbp-10h]
  HSTRING v27; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+C0h] [rbp+50h] BYREF
  volatile signed __int32 *v29; // [rsp+C8h] [rbp+58h] BYREF

  v27 = a1;
  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)&off_180397E40,
                         (enum SystemSettings::DataModel::ELoadStatus *)&v27);
  if ( SureHCThemesLoaded >= 0 && (_DWORD)v27 == 2 )
  {
    pv = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    AcquireSRWLockShared(&stru_180397F68);
    v5 = *((_QWORD *)&xmmword_180397F20 + 1);
    v6 = 0LL;
    do
    {
      if ( v6 >= v5 )
        break;
      v7 = *(HSTRING *)(*(_QWORD *)(xmmword_180397F20 + 8 * v6) + 8LL);
      string = v7;
      if ( v7 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 8LL))(v7);
      v27 = v7;
      SureHCThemesLoaded = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
                             (__int64)&pv,
                             &v27,
                             v4);
      if ( SureHCThemesLoaded >= 0 )
        v7 = 0LL;
      if ( v7 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
      ++v6;
    }
    while ( SureHCThemesLoaded >= 0 );
    ReleaseSRWLockShared(&stru_180397F68);
    v8 = 0LL;
    for ( i = v24; v8 < i; ++v8 )
    {
      v10 = *((_QWORD *)pv + v8);
      v22 = v10;
      if ( SureHCThemesLoaded >= 0 )
      {
        LODWORD(v27) = 0;
        SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                               a2,
                               &v27);
        v11 = (unsigned int)v27;
        v12 = (unsigned int)v27;
        v13 = v8;
        if ( SureHCThemesLoaded >= 0 )
        {
          while ( v13 < v11 )
          {
            v29 = 0LL;
            SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                                   a2,
                                   v13,
                                   &v29);
            if ( SureHCThemesLoaded >= 0 )
            {
              string = 0LL;
              v14 = v29;
              WindowsDeleteString(0LL);
              string = 0LL;
              SureHCThemesLoaded = (*(__int64 (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v14 + 48LL))(
                                     v14,
                                     &string);
              if ( SureHCThemesLoaded >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                if ( CompareStringOrdinal(*(LPCWCH *)(v22 + 256), -1, StringRawBuffer, -1, 1) == 2 )
                {
                  v12 = v13;
                  WindowsDeleteString(string);
                  string = 0LL;
                  v17 = v29;
                  if ( v29 )
                  {
                    v29 = 0LL;
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
                  }
                  break;
                }
              }
              WindowsDeleteString(string);
            }
            v16 = v29;
            if ( v29 )
            {
              v29 = 0LL;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            }
            ++v13;
            if ( SureHCThemesLoaded < 0 )
              goto LABEL_31;
            v11 = (unsigned int)v27;
          }
          if ( v8 < v12 )
          {
            v18 = v12 - v8;
            do
            {
              Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                a2,
                v8,
                0);
              --v18;
            }
            while ( v18 );
          }
          if ( v12 == (unsigned int)v27 )
            SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                                   a2,
                                   0,
                                   v22,
                                   1);
LABEL_31:
          v10 = v22;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( SureHCThemesLoaded >= 0 )
    {
      LODWORD(v27) = 0;
      SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                             a2,
                             &v27);
      v19 = i;
      if ( SureHCThemesLoaded >= 0 )
      {
        v20 = (unsigned int)v27;
        do
        {
          if ( v19 >= v20 )
            break;
          SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                                 a2,
                                 i,
                                 0);
          ++v19;
        }
        while ( SureHCThemesLoaded >= 0 );
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return (unsigned int)SureHCThemesLoaded;
}
