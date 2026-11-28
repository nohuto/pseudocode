/*
 * XREFs of ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801443D4
 * Callers:
 *     _lambda_3020a497da58142281b768ca6c2af5f3_::operator() @ 0x1801E4B38 (_lambda_3020a497da58142281b768ca6c2af5f3_--operator().c)
 *     _lambda_69d007eee302f91386e3b049c5d45bbf_::operator() @ 0x1801E50D4 (_lambda_69d007eee302f91386e3b049c5d45bbf_--operator().c)
 *     _lambda_f2c78d25061ef0bf7a2e9c349c18be08_::operator() @ 0x1801E5694 (_lambda_f2c78d25061ef0bf7a2e9c349c18be08_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004FE4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Swap@?$_Func_class@XJ@std@@IEAAXAEAV12@@Z @ 0x1800AAE78 (-_Swap@-$_Func_class@XJ@std@@IEAAXAEAV12@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AAF90 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x180110DE4 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180121EAC (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x18014462C (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        _QWORD *a4,
        __int64 a5,
        char a6)
{
  char v10; // di
  __int64 last_of; // rax
  __int64 (__fastcall ***v12)(); // rdx
  __int64 (__fastcall ***v13)(); // rdx
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // edi
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  char v24; // [rsp+28h] [rbp-D8h]
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v26[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall **v30)(); // [rsp+90h] [rbp-70h] BYREF
  __int128 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall ***v33)(); // [rsp+C8h] [rbp-38h]
  _BYTE v34[56]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v35; // [rsp+108h] [rbp+8h]
  _BYTE v36[56]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v37; // [rsp+148h] [rbp+48h]
  _BYTE v38[56]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v39; // [rsp+188h] [rbp+88h]

  v35 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v25 = *(_OWORD *)&off_1802D1530;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v25) )
  {
    v10 = 0;
    last_of = std::wstring_view::find_last_of(a4, L"\\", 0xFFFFFFFFFFFFFFFFuLL);
    *a3 = *(_OWORD *)std::wstring_view::substr(a4, (__int64 *)&v27, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v10 = a6;
  }
  *(_QWORD *)&v25 = a1;
  *((_QWORD *)&v25 + 1) = a5;
  v30 = off_1802D1890;
  v31 = v25;
  v33 = &v30;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    &v30,
    v36);
  if ( v33 )
  {
    v12 = &v30;
    LOBYTE(v12) = v33 != &v30;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v33)[4])(v33, v12);
  }
  *(_QWORD *)&v27 = a1;
  *((_QWORD *)&v27 + 1) = a5;
  LOBYTE(v28) = v10;
  v30 = off_1802D1500;
  v31 = v27;
  v32 = v28;
  v33 = &v30;
  std::_Func_class<void,long>::_Swap((__int64)&v30, (__int64)v38);
  if ( v33 )
  {
    v13 = &v30;
    LOBYTE(v13) = v33 != &v30;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v33)[4])(v33, v13);
  }
  v14 = *(__int64 **)(a1 + 608);
  v15 = *v14;
  v25 = *(_OWORD *)a4;
  v29 = *a3;
  v27 = *a2;
  v24 = v10;
  v17 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, __int128 *, _BYTE *, char))(v15 + 8))(
          v14,
          &v27,
          &v29,
          &v25,
          v34,
          v24);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
  {
    v26[0] = v17;
    v20 = a4[1];
    *(_QWORD *)&v25 = *a4;
    WORD4(v25) = 2 * v20;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v25,
      byte_180328CC2,
      v18,
      v19,
      (__int64 *)&v25,
      (__int64)v26);
  }
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v38, v16);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v36, v21);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v34, v22);
  return v17;
}
