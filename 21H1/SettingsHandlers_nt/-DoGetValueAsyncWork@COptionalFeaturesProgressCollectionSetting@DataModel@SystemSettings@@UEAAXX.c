/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18016D6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18016C1B4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x18016C224 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *this)
{
  _QWORD *v1; // rbx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rcx
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  char *v7; // rcx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v8; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // [rsp+78h] [rbp+28h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v19 = 0LL;
  v1 = 0LL;
  v18 = 0LL;
  v17 = 0;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = operator new(0x28uLL);
    v4 = v3;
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
    if ( v4 )
    {
      v7 = (char *)v4 + *(int *)(v4[1] + 4LL) + 8;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
      v1 = v4;
      v4 = (_QWORD *)((char *)v4 + *(int *)(v4[1] + 4LL) + 8);
    }
    v8 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v8);
    v10 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( (*(int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64, _QWORD *, __int64 *))(*(_QWORD *)AdminHelper + 40LL))(
           AdminHelper,
           16LL,
           v4,
           &v19) >= 0 )
    {
      while ( 1 )
      {
        v11 = v19;
        v12 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               1LL,
               &v18,
               &v17)
          || !v17 )
        {
          break;
        }
        v13 = (__int64)v1 + *(int *)(v1[1] + 4LL) + 8;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v18, 16LL);
      }
    }
  }
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v1 )
  {
    v15 = (__int64)v1 + *(int *)(v1[1] + 4LL) + 8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
}
