/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A8090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VCCbsSessionListener@OptionalFeatures@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCCbsSessionListener@OptionalFeatures@SystemSettings@@@Z @ 0x1801A5DF4 (--4-$ComPtr@VCCbsSessionListener@OptionalFeatures@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PE.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801A8884 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801A9A84 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *this)
{
  __int64 v1; // rdi
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rcx
  _QWORD *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rsi
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v9; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rdi
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16[4]; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+78h] [rbp+28h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v16[1] = -2LL;
  v19 = 0LL;
  v16[0] = 0LL;
  v18 = 0LL;
  v17 = 0;
  v1 = 0LL;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = operator new(0x28uLL);
    v4 = (__int64)v3;
    v16[2] = (__int64)v3;
    if ( v3 )
    {
      v3[1] = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vbtable';
      *v3 = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `CCbsIUnknownImpl<ICbsSessionObserverListener,>'};
      v3[4] = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `ICbsSessionObserverListener'};
      v5 = *(int *)(v3[1] + 4LL);
      *(_DWORD *)((char *)v3 + v5 + 4) = v5 - 24;
      *((_DWORD *)v3 + 4) = 1;
      *v3 = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable'{for `CCbsIUnknownImpl<ICbsSessionObserverListener,>'};
      *(_QWORD *)((char *)v3 + *(int *)(v3[1] + 4LL) + 8) = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable'{for `ICbsSessionObserverListener'};
      v6 = *(int *)(v3[1] + 4LL);
      *(_DWORD *)((char *)v3 + v6 + 4) = v6 - 24;
    }
    else
    {
      v4 = 0LL;
    }
    Microsoft::WRL::ComPtr<SystemSettings::OptionalFeatures::CCbsSessionListener>::operator=(v16, v4);
    v7 = v16[0];
    v8 = v16[0] ? *(int *)(*(_QWORD *)(v16[0] + 8) + 4LL) + v16[0] + 8 : 0LL;
    v9 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v11 = (*(__int64 (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64, __int64, __int64 *))(*(_QWORD *)AdminHelper + 40LL))(
            AdminHelper,
            16LL,
            v8,
            &v19);
    v1 = v7;
    if ( v11 >= 0 )
    {
      while ( 1 )
      {
        v12 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v12 + 24LL))(
                v12,
                1LL,
                &v18,
                &v17);
        v1 = v7;
        if ( v13 || !v17 )
          break;
        v14 = v7 + *(int *)(*(_QWORD *)(v7 + 8) + 4LL) + 8LL;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v18, 16LL);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( v1 )
  {
    v15 = v1 + *(int *)(*(_QWORD *)(v1 + 8) + 4LL) + 8LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
}
