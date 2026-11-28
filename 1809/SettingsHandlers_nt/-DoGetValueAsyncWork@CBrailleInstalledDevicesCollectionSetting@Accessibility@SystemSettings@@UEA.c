/*
 * XREFs of ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x1800A2370
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800A23A4 (-EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices(this);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1808LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v1);
    JUMPOUT(0x1800A239BLL);
  }
}
