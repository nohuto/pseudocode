/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180185500
 * Callers:
 *     ?SetValue@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180180A20 (-SetValue@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801817E0 (-SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wi.c)
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180183010 (-SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FeedsSettingsTelemetryFix@@@details@wil@@QEAA_NXZ @ 0x180183978 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FeedsSettingsTelemetryF.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x180184EB0 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA?AW4FeedsViewMode@@XZ @ 0x18018581C (-GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA-AW4FeedsViewMode@@XZ.c)
 *     ?GetPreviousFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA?AW4FeedsViewMode@@XZ @ 0x180185860 (-GetPreviousFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA-AW4FeedsViewMode.c)
 *     ?EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x18018592C (-EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180185AD0 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ??$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z @ 0x180185ED8 (--$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned int a3)
{
  int v5; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx
  unsigned int v7; // esi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v12; // rcx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  int FeedsViewMode; // esi
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // ecx
  _DWORD *v21; // rdi
  _DWORD *v22; // rax
  _DWORD *v23; // rsi
  _DWORD *v24; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v25; // rcx
  __int128 v26; // xmm0
  DWORD CurrentThreadId; // eax
  int v28; // [rsp+30h] [rbp-30h] BYREF
  int v29; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v30; // [rsp+38h] [rbp-28h] BYREF
  int PreviousFeedsViewMode; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v32; // [rsp+40h] [rbp-20h]
  __int128 v33; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v35; // [rsp+80h] [rbp+20h] BYREF
  unsigned int v36; // [rsp+98h] [rbp+38h] BYREF

  v35 = a1;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  v9 = a2 - 2;
  if ( !v9 )
  {
    DWORD2(v33) = a3;
    v21 = 0LL;
    *(_QWORD *)&v33 = &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
    v32 = 0LL;
    v22 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = 0LL;
    v24 = v22;
    if ( v22 )
    {
      v25 = Microsoft::WRL::Details::ModuleBase::module_;
      v22[3] = 1;
      *(_QWORD *)v22 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( v25 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v25 + 8LL))(v25);
      v26 = v33;
      v21 = v24;
      *(_QWORD *)v24 = off_180282BB0;
      v23 = v24;
      *((_OWORD *)v24 + 1) = v26;
    }
    CurrentThreadId = GetCurrentThreadId();
    SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
    if ( v23 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v21 + 16LL))(v21);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 6;
    if ( v11 )
    {
      if ( v11 == 2 )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FeedsSettingsTelemetryFix>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_FeedsSettingsTelemetryFix>::GetImpl'::`2'::impl) )
        {
          v14 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(v12);
          if ( v14 < 0 )
          {
            v15 = 319LL;
            goto LABEL_20;
          }
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18039B900 + 64LL))(qword_18039B900, a3);
          v29 = v14;
          v30 = a3;
          PreviousFeedsViewMode = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetPreviousFeedsViewMode(v19);
          FeedsSettingsTelemetry::FeedsSettingChanged<unsigned short const * const &,unsigned short const * const &,int,int,long const &>(
            v20,
            (unsigned int)off_180291C68,
            (unsigned int)&PreviousFeedsViewMode,
            (unsigned int)&v30,
            (__int64)&v29);
          if ( v14 < 0 )
          {
            v15 = 327LL;
            goto LABEL_20;
          }
LABEL_17:
          SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
          return 0LL;
        }
        v14 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(v12);
        if ( v14 < 0 )
        {
          v15 = 299LL;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
            (const char *)(unsigned int)v14);
          return (unsigned int)v14;
        }
        FeedsViewMode = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetFeedsViewMode(v13);
        if ( FeedsViewMode != a3 )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18039B900 + 64LL))(qword_18039B900, a3);
          v36 = a3;
          v14 = v17;
          LODWORD(v35) = v17;
          v28 = FeedsViewMode;
          FeedsSettingsTelemetry::FeedsSettingChanged<unsigned short const * const &,unsigned short const * const &,int,int,long const &>(
            v18,
            (unsigned int)off_180291C68,
            (unsigned int)&v28,
            (unsigned int)&v36,
            (__int64)&v35);
          if ( v14 < 0 )
          {
            v15 = 312LL;
            goto LABEL_20;
          }
          goto LABEL_17;
        }
      }
    }
    else
    {
      v14 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
      if ( v14 < 0 )
      {
        v15 = 289LL;
        goto LABEL_20;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18039B878 + 72LL))(qword_18039B878, a3);
      if ( v14 < 0 )
      {
        v15 = 290LL;
        goto LABEL_20;
      }
    }
  }
  return 0LL;
}
