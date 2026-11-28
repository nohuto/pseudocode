/*
 * XREFs of ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801D57BC
 * Callers:
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C8A08 (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C8B1C (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C8E28 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C8F9C (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C9110 (-SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSett.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C9224 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801C94C0 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801D379C (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801D3B1C (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1801D53FC (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ?RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801D5550 (-RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 *     ?SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH0@Z @ 0x1801D59B0 (-SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18000BB20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000CDF0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180079FCC (--$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C3250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  __int64 v2; // r9
  int v4; // [rsp+20h] [rbp-68h]
  int v5; // [rsp+28h] [rbp-60h]
  _BYTE v6[8]; // [rsp+48h] [rbp-40h] BYREF
  std::_Ref_count_base *v7; // [rsp+50h] [rbp-38h]
  __int64 v8[4]; // [rsp+58h] [rbp-30h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xE1u,
    "SaveSettingsAsync");
  std::string::string((void **)v8, MultiByteStr);
  wil::cloud_store::save_async_internal<Windows::Data::Input::RadialControllerSettings>(
    (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 368),
    (__int64)v6,
    (__int64)this + 184,
    v2,
    v4,
    v5,
    (__int64)v8);
  std::string::~string((__int64)v8);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return 0LL;
}
