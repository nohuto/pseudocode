/*
 * XREFs of ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180166240
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18014C660 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F981C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18014B16C (--$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTransitionDef@D.c)
 *     ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1801660D0 (--$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@-$vector@USc.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023DE00 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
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
  _QWORD *v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // [rsp+20h] [rbp-C8h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+28h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-98h]
  __int64 v22; // [rsp+60h] [rbp-88h]
  __int128 v23; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v24[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v25; // [rsp+90h] [rbp-58h]
  unsigned __int64 v26; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v22 = -2LL;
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
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)Element);
        return Element;
      }
      v25 = 0LL;
      v26 = 7LL;
      LOWORD(v24[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v24);
      v9 = v24;
      if ( v26 >= 8 )
        v9 = (_QWORD *)v24[0];
      *(_QWORD *)&v21 = v9;
      *((_QWORD *)&v21 + 1) = v25;
      v20 = v21;
      v23 = *(_OWORD *)&off_1802A1380;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v23, (__int64)&v20) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x20,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v24);
          return 2277843975LL;
        }
        v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy_deallocate((__int64)v24);
          return v17;
        }
      }
      else
      {
        std::make_shared<Microsoft::Diagnostics::TransitionDef,>(v19);
        *((_BYTE *)v19[0] + 97) = v6;
        v10 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v19[0] + 32LL))(
                v19[0],
                a2,
                a3);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)(unsigned int)v10);
          if ( v19[1] )
            std::_Ref_count_base::_Decref(v19[1]);
          std::wstring::_Tidy_deallocate((__int64)v24);
          return v11;
        }
        v13 = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v19[0])(v19[0]);
        *(_QWORD *)&v20 = v13;
        LOWORD(v18) = 42;
        v14 = *((_QWORD *)this + 4);
        if ( *((_QWORD *)this + 5) == v14 )
        {
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
            (_QWORD *)this + 3,
            (_OWORD *)v14,
            &v18,
            (__int64 *)&v20);
        }
        else
        {
          *(_WORD *)v14 = 42;
          *(_QWORD *)(v14 + 8) = v13;
          *((_QWORD *)this + 4) += 16LL;
        }
        v15 = (_QWORD *)*((_QWORD *)a3 + 23);
        if ( *((_QWORD **)a3 + 24) == v15 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
            (_QWORD *)a3 + 22,
            v15,
            v19);
        }
        else
        {
          *v15 = 0LL;
          v15[1] = 0LL;
          *v15 = v19[0];
          v15[1] = v19[1];
          *(_OWORD *)v19 = 0LL;
          *((_QWORD *)a3 + 23) += 16LL;
        }
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
      }
      std::wstring::_Tidy_deallocate((__int64)v24);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           v8);
  }
  return result;
}
