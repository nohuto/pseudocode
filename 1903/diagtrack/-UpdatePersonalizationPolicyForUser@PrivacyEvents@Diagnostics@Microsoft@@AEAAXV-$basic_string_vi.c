/*
 * XREFs of ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802281B8
 * Callers:
 *     _lambda_d3b719264ce09ad2d1340f727eaa32be_::operator() @ 0x180226C8C (_lambda_d3b719264ce09ad2d1340f727eaa32be_--operator().c)
 *     wistd::__function::__func__lambda_3d7c35b2ef0e3de1a32e53caee0b1637__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180226DC0 (wistd--__function--__func__lambda_3d7c35b2ef0e3de1a32e53caee0b1637__void___cdecl(en_ea_180226DC0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1800851D4 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180094290 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_180094290.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802273B8 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180227984 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(__int64 a1, __m128i *a2)
{
  char v4; // si
  char IsPersonalizationAllowedByPolicyForUser; // di
  __int64 v6; // rcx
  int v7; // eax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  HANDLE hObject[2]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v12; // [rsp+48h] [rbp-29h] BYREF
  _Mtx_t v13; // [rsp+50h] [rbp-21h] BYREF
  char v14; // [rsp+58h] [rbp-19h]
  __int64 v15; // [rsp+60h] [rbp-11h]
  __int128 v16; // [rsp+68h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp+7h] BYREF
  char *v18; // [rsp+98h] [rbp+27h]
  int v19; // [rsp+A0h] [rbp+2Fh]
  int v20; // [rsp+A4h] [rbp+33h]

  v15 = -2LL;
  LODWORD(v16) = 2;
  BYTE4(v16) = 0;
  *((_QWORD *)&v16 + 1) = 0LL;
  v4 = 0;
  Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo((__int64)xmmword_180381300, hObject);
  IsPersonalizationAllowedByPolicyForUser = Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(&hObject[1]);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)a1);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
    a1 + 80,
    &v12,
    a2);
  v6 = v12;
  if ( v12 != *(_QWORD *)(a1 + 80) && *(_BYTE *)(v12 + 68) != IsPersonalizationAllowedByPolicyForUser )
  {
    *(_BYTE *)(v12 + 68) = IsPersonalizationAllowedByPolicyForUser;
    v4 = 1;
    v16 = *(_OWORD *)(v6 + 64);
  }
  if ( v14 )
  {
    v7 = _Mtx_unlock(v13);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  if ( (unsigned __int64)hObject[1] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[1]);
  if ( v4 )
  {
    *(__m128i *)hObject = *a2;
    Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic((__int128 *)hObject);
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
      {
        v18 = (char *)&v16 + 4;
        v19 = 1;
        v20 = 0;
        TlgWrite(v8, &unk_1802E3B9B, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
