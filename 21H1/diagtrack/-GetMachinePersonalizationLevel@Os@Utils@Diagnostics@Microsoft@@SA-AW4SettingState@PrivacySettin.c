/*
 * XREFs of ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x180264D3C
 * Callers:
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026459C (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_2b697c43f14a21c8795815d87f4bf2ce_::operator() @ 0x180264770 (_lambda_2b697c43f14a21c8795815d87f4bf2ce_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004BA4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180041954 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180264E54 (-GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel()
{
  unsigned int v0; // edi
  __int64 v1; // rbx
  __int64 v2; // rax
  _QWORD *MutablePrivacyRegistryKeyPath; // rax
  int DwordAsBool; // ebx
  bool v5; // bl
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  bool v10[16]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v11; // [rsp+40h] [rbp+7h] BYREF
  __int128 v12; // [rsp+50h] [rbp+17h] BYREF
  _BYTE Src[32]; // [rsp+60h] [rbp+27h] BYREF

  v0 = 0;
  v10[0] = 0;
  *(_QWORD *)&v11 = L"TailoredExperiencesWithDiagnosticDataEnabled";
  v1 = -1LL;
  v2 = -1LL;
  do
    ++v2;
  while ( aTailoredexperi[v2] );
  *((_QWORD *)&v11 + 1) = v2;
  v12 = v11;
  MutablePrivacyRegistryKeyPath = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetMutablePrivacyRegistryKeyPath(Src);
  if ( MutablePrivacyRegistryKeyPath[3] >= 8uLL )
    MutablePrivacyRegistryKeyPath = (_QWORD *)*MutablePrivacyRegistryKeyPath;
  *(_QWORD *)&v11 = MutablePrivacyRegistryKeyPath;
  do
    ++v1;
  while ( *((_WORD *)MutablePrivacyRegistryKeyPath + v1) );
  *((_QWORD *)&v11 + 1) = v1;
  DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v11, &v12, v10);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( DwordAsBool < 0 )
    return 2LL;
  v5 = v10[0];
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 131328LL) )
  {
    v10[0] = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v6,
      byte_180330AAB,
      v7,
      v8,
      (__int64)v10);
  }
  LOBYTE(v0) = v5;
  return v0;
}
