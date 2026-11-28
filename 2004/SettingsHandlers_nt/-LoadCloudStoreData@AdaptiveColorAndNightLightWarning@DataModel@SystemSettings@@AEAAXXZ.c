/*
 * XREFs of ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x180050B0C
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18005052C (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18004A90C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004DD20 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004FB30 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@Z @ 0x180052C54 (--$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA-AV-$c.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x180052D08 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x180052D78 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1800530E4 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x180054114 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180057C3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18005C7B8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  struct wil::details::IFunctorHost *v6; // r8
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  struct wil::details::IFunctorHost *v13; // r8
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  int v16; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A8h] BYREF
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v24; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v26[2]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v27[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-50h]
  int v30; // [rsp+C0h] [rbp-48h]
  __int64 v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  int *v33; // [rsp+D8h] [rbp-30h]
  __int64 *v34; // [rsp+E0h] [rbp-28h]
  void **v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-10h]
  int v38; // [rsp+100h] [rbp-8h]
  __int64 v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  __int64 *v41; // [rsp+118h] [rbp+10h]
  __int64 *v42; // [rsp+120h] [rbp+18h]
  void **v43; // [rsp+128h] [rbp+20h]
  _QWORD v44[3]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v45[3]; // [rsp+148h] [rbp+40h] BYREF
  DiagnosticsInfo v46; // [rsp+160h] [rbp+58h] BYREF
  const char *v47; // [rsp+168h] [rbp+60h]
  const char *v48; // [rsp+170h] [rbp+68h]
  __int16 v49; // [rsp+178h] [rbp+70h]
  struct DiagnosticsInfo v50; // [rsp+180h] [rbp+78h] BYREF
  const char *v51; // [rsp+188h] [rbp+80h]
  const char *v52; // [rsp+190h] [rbp+88h]
  __int16 v53; // [rsp+198h] [rbp+90h]
  _QWORD v54[2]; // [rsp+1A0h] [rbp+98h] BYREF
  int v55; // [rsp+1B0h] [rbp+A8h]
  __int64 v56; // [rsp+1B8h] [rbp+B0h]
  __int64 v57; // [rsp+1C0h] [rbp+B8h]
  int *v58; // [rsp+1C8h] [rbp+C0h]
  __int64 *v59; // [rsp+1D0h] [rbp+C8h]
  void **v60; // [rsp+1D8h] [rbp+D0h]
  _QWORD v61[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  int v62; // [rsp+1F0h] [rbp+E8h]
  __int64 v63; // [rsp+1F8h] [rbp+F0h]
  __int64 v64; // [rsp+200h] [rbp+F8h]
  __int64 *v65; // [rsp+208h] [rbp+100h]
  __int64 *v66; // [rsp+210h] [rbp+108h]
  void **v67; // [rsp+218h] [rbp+110h]
  __int64 v68; // [rsp+220h] [rbp+118h]
  _BYTE v69[8]; // [rsp+228h] [rbp+120h] BYREF
  volatile signed __int32 *v70; // [rsp+230h] [rbp+128h]
  _BYTE v71[8]; // [rsp+238h] [rbp+130h] BYREF
  volatile signed __int32 *v72; // [rsp+240h] [rbp+138h]
  _BYTE v73[8]; // [rsp+248h] [rbp+140h] BYREF
  __int64 v74; // [rsp+250h] [rbp+148h]
  int v75; // [rsp+25Ch] [rbp+154h]
  _BYTE v76[8]; // [rsp+270h] [rbp+168h] BYREF
  __int64 v77; // [rsp+278h] [rbp+170h]
  int v78; // [rsp+284h] [rbp+17Ch]
  void *v79[2]; // [rsp+298h] [rbp+190h] BYREF
  __int64 v80; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v81; // [rsp+2B0h] [rbp+1A8h]
  void *v82[2]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 v83; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v84; // [rsp+2D0h] [rbp+1C8h]
  DiagnosticsInfo retaddr; // [rsp+310h] [rbp+208h]

  v68 = -2LL;
  v22 = this;
  v2 = (__int64 *)wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(&v23, &v22);
  v3 = *v2;
  *v2 = 0LL;
  v26[0] = v3;
  v26[1] = this;
  v81 = 15LL;
  v80 = 0LL;
  LOBYTE(v79[0]) = 0;
  std::string::assign(v79, (char *)MultiByteStr, 0LL);
  v18 = 0LL;
  v16 = 0;
  wil::cloud_store::cloud_store(
    (wil::cloud_store *)&v28,
    (SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *)((char *)this + 312));
  v33 = &v16;
  v34 = &v18;
  v35 = v79;
  v46 = retaddr;
  v47 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v48 = "LoadAsync";
  v49 = 1100;
  v54[1] = v29;
  v29 = 0LL;
  v54[0] = v28;
  v28 = 0LL;
  v55 = v30;
  v57 = v32;
  v32 = 0LL;
  v56 = v31;
  v31 = 0LL;
  v58 = &v16;
  v59 = &v18;
  v60 = v79;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4);
  v20 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(&v20);
  v44[0] = &wil::details::functor_wrapper_other<_lambda_2285c12eef2ac0b6801d854f0d1277a5_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>::`vftable';
  v44[1] = v54;
  v44[2] = &v20;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v73, 6201249LL, &v46);
  wil::details::RunFunctor((wil::details *)v44, (struct wil::details::IFunctor *)v73, v6);
  if ( v74 )
    *(_DWORD *)(v74 + 16) = v75;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v54);
  wil::cloud_store::~cloud_store((wil::cloud_store *)&v28);
  if ( v81 >= 0x10 )
    operator delete(v79[0]);
  v81 = 15LL;
  v80 = 0LL;
  LOBYTE(v79[0]) = 0;
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___(
    &v20,
    v69,
    v26);
  v7 = v70;
  if ( v70 )
  {
    if ( !_InterlockedDecrement(v70 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( !_InterlockedDecrement(v7 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)&v20 + 1);
  if ( *((_QWORD *)&v20 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 8LL)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( !_InterlockedDecrement(v8 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  if ( v26[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v26[0] + 16LL))(v26[0]);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  v24 = this;
  v9 = (__int64 *)wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(&v25, &v24);
  v10 = *v9;
  *v9 = 0LL;
  v27[0] = v10;
  v27[1] = this;
  v84 = 15LL;
  v83 = 0LL;
  LOBYTE(v82[0]) = 0;
  std::string::assign(v82, (char *)MultiByteStr, 0LL);
  v19 = 0LL;
  LODWORD(v17) = 0;
  wil::cloud_store::cloud_store(
    (wil::cloud_store *)&v36,
    (SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *)((char *)this + 312));
  v41 = &v17;
  v42 = &v19;
  v43 = v82;
  v50 = retaddr;
  v51 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v52 = "LoadAsync";
  v53 = 1100;
  v61[1] = v37;
  v37 = 0LL;
  v61[0] = v36;
  v36 = 0LL;
  v62 = v38;
  v64 = v40;
  v40 = 0LL;
  v63 = v39;
  v39 = 0LL;
  v65 = &v17;
  v66 = &v19;
  v67 = v82;
  LOBYTE(v11) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v12,
    v11);
  v21 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(&v21);
  v45[0] = &wil::details::functor_wrapper_other<_lambda_048ff135eb970f1a11c874a19653012b_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::`vftable';
  v45[1] = v61;
  v45[2] = &v21;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v76, 6201249LL, &v50);
  wil::details::RunFunctor((wil::details *)v45, (struct wil::details::IFunctor *)v76, v13);
  if ( v77 )
    *(_DWORD *)(v77 + 16) = v78;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v61);
  wil::cloud_store::~cloud_store((wil::cloud_store *)&v36);
  if ( v84 >= 0x10 )
    operator delete(v82[0]);
  v84 = 15LL;
  v83 = 0LL;
  LOBYTE(v82[0]) = 0;
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___(
    &v21,
    v71,
    v27);
  v14 = v72;
  if ( v72 )
  {
    if ( !_InterlockedDecrement(v72 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( !_InterlockedDecrement(v14 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)&v21 + 1);
  if ( *((_QWORD *)&v21 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 8LL)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( !_InterlockedDecrement(v15 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  if ( v27[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v27[0] + 16LL))(v27[0]);
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
}
