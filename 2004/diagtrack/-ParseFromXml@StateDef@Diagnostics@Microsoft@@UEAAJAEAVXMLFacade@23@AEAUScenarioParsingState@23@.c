/*
 * XREFs of ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E87F0
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800ED320 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180083C18 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800E8ACC (--$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTransitionDef@D.c)
 *     ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1800E8ED8 (--$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@-$vector@USc.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EDE04 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EE450 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F01C0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StateDef::ParseFromXml(
        Microsoft::Diagnostics::StateDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  bool v6; // r15
  unsigned int Element; // ebx
  const char *v8; // r9
  __int64 result; // rax
  _QWORD *v10; // rdx
  int v11; // ebx
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-98h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+28h] [rbp-90h] BYREF
  __int128 v22; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-58h]
  unsigned __int64 v25; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6 = *((_BYTE *)this + 16) == 0xFA;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)Element,
          v20);
        return Element;
      }
      v24 = 0LL;
      v25 = 7LL;
      LOWORD(v23[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v23);
      v10 = v23;
      if ( v25 >= 8 )
        v10 = (_QWORD *)v23[0];
      v11 = v24;
      v22 = *(_OWORD *)&off_1802CF840;
      v12 = 10LL;
      if ( v24 < 0xA )
        v12 = v24;
      if ( !(unsigned int)_o__wcsnicmp(L"transition", v10, v12) && DWORD2(v22) == v11 )
        break;
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)0x87C52407LL,
          v20);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return 2277843975LL;
      }
      v13 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)(unsigned int)v13,
          v20);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v14;
      }
LABEL_15:
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
    std::make_shared<Microsoft::Diagnostics::TransitionDef,>(v21);
    *((_BYTE *)v21[0] + 97) = v6;
    v15 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v21[0] + 32LL))(
            v21[0],
            a2,
            a3);
    v16 = v15;
    if ( v15 >= 0 )
    {
      v17 = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v21[0])(v21[0]);
      *(_QWORD *)&v22 = v17;
      LOWORD(v20) = 42;
      v18 = *((_QWORD *)this + 4);
      if ( *((_QWORD *)this + 5) == v18 )
      {
        std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
          (char *)this + 24,
          v18,
          &v20,
          &v22);
      }
      else
      {
        *(_WORD *)v18 = 42;
        *(_QWORD *)(v18 + 8) = v17;
        *((_QWORD *)this + 4) += 16LL;
      }
      v19 = *((_QWORD *)a3 + 23);
      if ( *((_QWORD *)a3 + 24) == v19 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
          (char **)a3 + 22,
          (char *)v19,
          v21);
      }
      else
      {
        *(_QWORD *)v19 = 0LL;
        *(_QWORD *)(v19 + 8) = 0LL;
        *(std::_Ref_count_base **)v19 = v21[0];
        *(std::_Ref_count_base **)(v19 + 8) = v21[1];
        *(_OWORD *)v21 = 0LL;
        *((_QWORD *)a3 + 23) += 16LL;
      }
      if ( v21[1] )
        std::_Ref_count_base::_Decref(v21[1]);
      goto LABEL_15;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
      (const char *)(unsigned int)v15,
      v20);
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
    std::wstring::_Tidy_deallocate((__int64)v23);
    result = v16;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           v8);
  }
  return result;
}
