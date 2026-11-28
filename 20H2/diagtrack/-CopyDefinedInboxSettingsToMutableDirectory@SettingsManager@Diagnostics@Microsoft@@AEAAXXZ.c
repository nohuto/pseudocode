/*
 * XREFs of ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019094C
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18018E5B0 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801909DC (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::CopyDefinedInboxSettingsToMutableDirectory(
        Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 *v1; // rbx
  __int128 v2; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v3[6]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v4; // [rsp+60h] [rbp-18h] BYREF

  v3[1] = 7LL;
  v3[0] = L"utc.app";
  v1 = v3;
  v3[3] = 28LL;
  v3[2] = L"telemetry.ASM-WindowsDefault";
  v3[4] = L"utc.tracing";
  v3[5] = 11LL;
  do
  {
    v2 = *(_OWORD *)v1;
    Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(this, &v2);
    v1 += 2;
  }
  while ( v1 != &v4 );
}
