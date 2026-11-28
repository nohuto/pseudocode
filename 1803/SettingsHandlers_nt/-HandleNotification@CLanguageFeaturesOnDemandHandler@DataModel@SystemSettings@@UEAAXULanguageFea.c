/*
 * XREFs of ?HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18016FC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18001ED34 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??9?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18004E390 (--9-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@W4PayloadType@@@std@@@std@@@std@@QEB.c)
 *     ?end@?$_Hash@V?$_Umap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x180050E34 (-end@-$_Hash@V-$_Umap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLang.c)
 *     wil::ResultFromException__lambda_fe37711af8599045e44b7abdc274365d___ @ 0x180053F88 (wil--ResultFromException__lambda_fe37711af8599045e44b7abdc274365d___.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@W4PayloadType@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@0@V10@0AEBW4PayloadType@@@Z @ 0x180053FD0 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4PayloadType@@@std@@@std@@@std@@W4P.c)
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXW4PayloadState@@@Z @ 0x18005404C (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXW4PayloadSta.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?end@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x18016D010 (-end@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$C.c)
 */

void *__fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  _DWORD **v6; // r8
  _DWORD **v7; // r10
  _QWORD *v8; // rax
  _QWORD *v9; // r11
  const WCHAR *v10; // rax
  int v11; // eax
  RTL_SRWLOCK *v12; // rdi
  const WCHAR **v13; // rbx
  void *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF
  __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  if ( *(_DWORD *)a2 <= 1u )
  {
    v16 = (SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *)a1;
    v11 = wil::ResultFromException__lambda_fe37711af8599045e44b7abdc274365d___(&v16);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        233LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandinstallhandler.cpp",
        (const char *)(unsigned int)v11);
  }
  else if ( *(_DWORD *)a2 == 2 )
  {
    std::vector<std::wstring const>::end(a1 + 328, &v16);
    std::_Hash<std::_Umap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::end(
      v4,
      &v17);
    std::vector<std::wstring const>::end(v5, &v18);
    v8 = std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>,enum PayloadType>(
           &v19,
           *v7,
           *v6,
           (_DWORD *)(a2 + 16));
    if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>::operator!=(v8, v9) )
    {
      v10 = (const WCHAR *)std::wstring::c_str((_QWORD *)(a1 + 264));
      if ( CompareStringOrdinal(*(LPCWCH *)(a2 + 8), -1, v10, -1, 1) == 2 )
      {
        *(_DWORD *)(a1 + 352) = *(_DWORD *)(a2 + 20);
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(a1);
      }
    }
  }
  v12 = (RTL_SRWLOCK *)(a1 + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)L"IsApplicable");
  v13 = (const WCHAR **)&off_1804575F0;
  do
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, *v13);
    result = &unk_1804576D0;
    v13 += 2;
  }
  while ( v13 != (const WCHAR **)&unk_1804576D0 );
  return result;
}
