/*
 * XREFs of ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x180227564
 * Callers:
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180226688 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_ad228a1096a287b3d936fe15b6427c8c_::operator() @ 0x180226AE0 (_lambda_ad228a1096a287b3d936fe15b6427c8c_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18009AD64 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802276A4 (-GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel()
{
  unsigned int v0; // edi
  __int64 v1; // rbx
  __int64 v2; // rax
  _QWORD *MutablePrivacyRegistryKeyPath; // rax
  int DwordAsBool; // ebx
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  bool v9[16]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v10; // [rsp+48h] [rbp-19h] BYREF
  __int64 v11; // [rsp+58h] [rbp-9h]
  __int128 v12; // [rsp+68h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp+17h] BYREF
  bool *v14; // [rsp+98h] [rbp+37h]
  __int64 v15; // [rsp+A0h] [rbp+3Fh]

  v11 = -2LL;
  v0 = 0;
  v9[0] = 0;
  *(_QWORD *)&v10 = L"TailoredExperiencesWithDiagnosticDataEnabled";
  v1 = -1LL;
  v2 = -1LL;
  do
    ++v2;
  while ( aTailoredexperi[v2] );
  *((_QWORD *)&v10 + 1) = v2;
  v12 = v10;
  MutablePrivacyRegistryKeyPath = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetMutablePrivacyRegistryKeyPath(pData);
  if ( MutablePrivacyRegistryKeyPath[3] >= 8uLL )
    MutablePrivacyRegistryKeyPath = (_QWORD *)*MutablePrivacyRegistryKeyPath;
  *(_QWORD *)&v10 = MutablePrivacyRegistryKeyPath;
  do
    ++v1;
  while ( *((_WORD *)MutablePrivacyRegistryKeyPath + v1) );
  *((_QWORD *)&v10 + 1) = v1;
  DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v10, &v12, v9);
  std::wstring::_Tidy_deallocate((__int64)pData);
  if ( DwordAsBool < 0 )
    return 2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20100uLL) )
    {
      v14 = v9;
      v15 = 1LL;
      TlgWrite(v5, &unk_1802E3DB4, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  LOBYTE(v0) = v9[0];
  return v0;
}
