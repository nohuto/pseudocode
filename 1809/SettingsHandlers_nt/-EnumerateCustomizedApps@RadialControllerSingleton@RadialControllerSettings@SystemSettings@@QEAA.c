/*
 * XREFs of ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x18020070C
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801ED390 (-DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE710 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Construct@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@0@Z @ 0x1801F9ACC (--$_Construct@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@G.c)
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FC014 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x180204510 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // rdx
  _QWORD *v5; // rdi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  const char *v10; // r9
  __int64 result; // rax
  __int128 v12; // [rsp+48h] [rbp-60h] BYREF
  __int64 v13; // [rsp+58h] [rbp-50h]
  int v14; // [rsp+60h] [rbp-48h] BYREF
  _QWORD *v15; // [rsp+68h] [rbp-40h]
  _QWORD *v16; // [rsp+70h] [rbp-38h]
  __int64 v17; // [rsp+78h] [rbp-30h]
  _QWORD *v18; // [rsp+80h] [rbp-28h]
  __int64 v19; // [rsp+88h] [rbp-20h]
  char v20; // [rsp+90h] [rbp-18h]
  int v21; // [rsp+94h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x16Fu,
    "EnumerateCustomizedApps: count=%d",
    *(_QWORD *)(a1 + 336));
  v12 = 0LL;
  v13 = 0LL;
  try
  {
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Construct<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>>((__int64)&v12);
    v9 = (_QWORD *)v12;
    std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v12,
      *((__int64 *)&v12 + 1),
      (__int64)(*((_QWORD *)&v12 + 1) - v12) >> 7,
      0LL);
    while ( v9 != *((_QWORD **)&v12 + 1) )
    {
      v3 = v9 + 8;
      if ( v9[11] < 8uLL )
        v4 = v9 + 8;
      else
        v4 = (_QWORD *)*v3;
      v5 = v9 + 4;
      if ( v9[7] < 8uLL )
        v6 = v9 + 4;
      else
        v6 = (_QWORD *)*v5;
      if ( v9[3] < 8uLL )
        v7 = v9;
      else
        v7 = (_QWORD *)*v9;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x182u,
        "EnumerateCustomizedApps: appId=%ws, friendlyName=%ws, imagePath=%ws",
        v7,
        v6,
        v4);
      v17 = 0LL;
      v19 = 0LL;
      v20 = 0;
      v21 = 0;
      v14 = 1;
      if ( v9[3] < 8uLL )
        v8 = v9;
      else
        v8 = (_QWORD *)*v9;
      v15 = v8;
      if ( v9[7] >= 8uLL )
        v5 = (_QWORD *)*v5;
      v16 = v5;
      if ( v9[11] >= 8uLL )
        v3 = (_QWORD *)*v3;
      v18 = v3;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v14);
      v9 += 16;
    }
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Tidy(&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           399LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v10);
  }
  return result;
}
