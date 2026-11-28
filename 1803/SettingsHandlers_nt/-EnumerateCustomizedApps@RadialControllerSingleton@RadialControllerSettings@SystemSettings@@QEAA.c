/*
 * XREFs of ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801FFC88
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801ED170 (-DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE428 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Construct@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@0@Z @ 0x1801F915C (--$_Construct@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@G.c)
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FB804 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x180203918 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st_ea_180203918.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rdx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdx
  _QWORD *v7; // rdi
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  const char *v12; // r9
  __int64 result; // rax
  __int128 v14; // [rsp+48h] [rbp-60h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h]
  int v16; // [rsp+60h] [rbp-48h] BYREF
  _QWORD *v17; // [rsp+68h] [rbp-40h]
  _QWORD *v18; // [rsp+70h] [rbp-38h]
  __int64 v19; // [rsp+78h] [rbp-30h]
  _QWORD *v20; // [rsp+80h] [rbp-28h]
  __int64 v21; // [rsp+88h] [rbp-20h]
  char v22; // [rsp+90h] [rbp-18h]
  int v23; // [rsp+94h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0x16Fu,
      "EnumerateCustomizedApps: count=%d",
      *(_QWORD *)(a1 + 336));
    v4 = *(__int64 **)(a1 + 328);
    v14 = 0LL;
    v15 = 0LL;
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Construct<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>>(
      &v14,
      *v4,
      (__int64)v4);
    v11 = (_QWORD *)v14;
    std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v14,
      *((__int64 *)&v14 + 1),
      (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 7,
      0LL);
    while ( v11 != *((_QWORD **)&v14 + 1) )
    {
      v5 = v11 + 8;
      if ( v11[11] < 8uLL )
        v6 = v11 + 8;
      else
        v6 = (_QWORD *)*v5;
      v7 = v11 + 4;
      if ( v11[7] < 8uLL )
        v8 = v11 + 4;
      else
        v8 = (_QWORD *)*v7;
      if ( v11[3] < 8uLL )
        v9 = v11;
      else
        v9 = (_QWORD *)*v11;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x182u,
        "EnumerateCustomizedApps: appId=%ws, friendlyName=%ws, imagePath=%ws",
        v9,
        v8,
        v6);
      v19 = 0LL;
      v21 = 0LL;
      v22 = 0;
      v23 = 0;
      v16 = 1;
      if ( v11[3] < 8uLL )
        v10 = v11;
      else
        v10 = (_QWORD *)*v11;
      v17 = v10;
      if ( v11[7] >= 8uLL )
        v7 = (_QWORD *)*v7;
      v18 = v7;
      if ( v11[11] >= 8uLL )
        v5 = (_QWORD *)*v5;
      v20 = v5;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v16);
      v11 += 16;
    }
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Tidy(&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           399LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v12);
  }
  return result;
}
