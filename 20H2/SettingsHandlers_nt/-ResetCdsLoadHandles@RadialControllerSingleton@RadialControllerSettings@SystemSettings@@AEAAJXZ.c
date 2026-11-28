/*
 * XREFs of ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801A336C
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801A2534 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x1801A3310 (-OnSingletonDeinit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180036688 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?ResetEventHandle@RadialControllerSettings@SystemSettings@@YAJPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801A23F4 (-ResetEventHandle@RadialControllerSettings@SystemSettings@@YAJPEAV-$unique_any_t@V-$unique_stora.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles(
        void **this)
{
  void **v2; // rax
  int v3; // ebx
  __int64 v4; // rdx
  void **v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(this + 21);
  v3 = SystemSettings::RadialControllerSettings::ResetEventHandle(v2);
  if ( v3 < 0 )
  {
    v4 = 166LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(this + 22);
  v3 = SystemSettings::RadialControllerSettings::ResetEventHandle(v6);
  if ( v3 < 0 )
  {
    v4 = 167LL;
    goto LABEL_3;
  }
  return 0LL;
}
