/*
 * XREFs of ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801A2534
 * Callers:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A24BC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x18004E45C (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019CCFC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801A2720 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801A336C (-ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@2@XZ @ 0x1801A6FAC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1801A6FAC.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@XZ @ 0x1801A6FF8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1801A6FF8.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  int Handles; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  qword_1803A9150 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_1803A9158 = 0;
  qword_1803A9160 = 0LL;
  word_1803A9178 = 0;
  byte_1803A917A = 0;
  InitializeCriticalSectionEx(&stru_1803A9180, 0, 0);
  dword_1803A91A8 = 0;
  InitializeCriticalSectionEx(&stru_1803A91B0, 0, 0);
  qword_1803A91D8 = 0LL;
  byte_1803A91E0 = 0;
  qword_1803A91E8 = 0LL;
  dword_1803A91F0 = -2147418113;
  qword_1803A9170 = (__int64)&qword_1803A9168;
  qword_1803A9168 = (__int64)&qword_1803A9168;
  qword_1803A9150 = (__int64)&SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vftable';
  qword_1803A91F8 = 0LL;
  qword_1803A9200 = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(&unk_1803A9208);
  qword_1803A92A0 = 0LL;
  qword_1803A92A8 = 0LL;
  qword_1803A92A0 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Buyheadnode();
  qword_1803A92B8 = 0LL;
  word_1803A92C0 = 1;
  byte_1803A92C8 = 1;
  wil::cloud_store::cloud_store((__int64)&unk_1803A92D0);
  qword_1803A92F8 = 0LL;
  qword_1803A9300 = 0LL;
  qword_1803A9308 = 0LL;
  qword_1803A9300 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>::_Buyheadnode();
  qword_1803A9310 = 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    85,
    MultiByteStr);
  Handles = SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)&qword_1803A9150);
  if ( Handles < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)Handles);
  return &qword_1803A9150;
}
