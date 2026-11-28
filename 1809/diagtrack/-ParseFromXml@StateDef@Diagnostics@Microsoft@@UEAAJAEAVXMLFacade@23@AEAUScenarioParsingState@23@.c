/*
 * XREFs of ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180160D30
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18014BFD0 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F824C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18014AB78 (--$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTransitionDef@D.c)
 *     ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x180160BBC (--$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@-$vector@USc.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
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
  _QWORD *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v16; // ebx
  int v17; // [rsp+20h] [rbp-C8h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+28h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-98h]
  __int64 v21; // [rsp+60h] [rbp-88h]
  __int128 v22; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v23[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v24; // [rsp+90h] [rbp-58h]
  unsigned __int64 v25; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v21 = -2LL;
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
          (void *)0x24,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)Element);
        return Element;
      }
      v24 = 0LL;
      v25 = 7LL;
      LOWORD(v23[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v23);
      v9 = v23;
      if ( v25 >= 8 )
        v9 = (_QWORD *)v23[0];
      *(_QWORD *)&v20 = v9;
      *((_QWORD *)&v20 + 1) = v24;
      v19 = v20;
      v22 = *(_OWORD *)&off_1802705C0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v19) )
      {
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                31LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v16;
      }
      std::make_shared<Microsoft::Diagnostics::TransitionDef,>(v18);
      *((_BYTE *)v18[0] + 97) = v6;
      v10 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v18[0] + 32LL))(
              v18[0],
              a2,
              a3);
      v11 = v10;
      if ( v10 < 0 )
        break;
      v13 = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v18[0])(v18[0]);
      *(_QWORD *)&v19 = v13;
      LOWORD(v17) = 41;
      v14 = *((_QWORD *)this + 4);
      if ( *((_QWORD *)this + 5) == v14 )
      {
        std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
          (_QWORD *)this + 3,
          (_OWORD *)v14,
          &v17,
          (__int64 *)&v19);
      }
      else
      {
        *(_WORD *)v14 = 41;
        *(_QWORD *)(v14 + 8) = v13;
        *((_QWORD *)this + 4) += 16LL;
      }
      v15 = *((_QWORD *)a3 + 13);
      if ( *((_QWORD *)a3 + 14) == v15 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
          (char **)a3 + 12,
          (char *)v15,
          v18);
      }
      else
      {
        *(_QWORD *)v15 = 0LL;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(std::_Ref_count_base **)v15 = v18[0];
        *(std::_Ref_count_base **)(v15 + 8) = v18[1];
        *(_OWORD *)v18 = 0LL;
        *((_QWORD *)a3 + 13) += 16LL;
      }
      if ( v18[1] )
        std::_Ref_count_base::_Decref(v18[1]);
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
      (const char *)(unsigned int)v10);
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
    std::wstring::_Tidy_deallocate((__int64)v23);
    result = v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x28,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           v8);
  }
  return result;
}
