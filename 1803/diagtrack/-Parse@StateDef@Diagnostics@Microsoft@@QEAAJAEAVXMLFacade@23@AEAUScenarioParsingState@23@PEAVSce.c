/*
 * XREFs of ?Parse@StateDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@PEAVParsingErrorInfo@23@@Z @ 0x18011DA7C
 * Callers:
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18011B920 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010FB5C (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1801193A0 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 *     ??$emplace_back@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x18011D938 (--$emplace_back@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitio.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StateDef::Parse(
        Microsoft::Diagnostics::TransitionDef ***this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ScenarioStateModelDef *a4,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a5)
{
  struct Microsoft::Diagnostics::ScenarioParsingState *v5; // rdi
  int v8; // r12d
  bool v9; // r13
  unsigned int Element; // ebx
  const char *v11; // r9
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  bool v14; // bl
  _QWORD *v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  __int64 result; // rax
  void *v19; // rbx
  _DWORD *CurrentFilePosition; // rax
  unsigned int v21; // ebx
  void *Block; // [rsp+30h] [rbp-A8h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v23; // [rsp+38h] [rbp-A0h] BYREF
  struct Microsoft::Diagnostics::ScenarioStateModelDef *v24; // [rsp+40h] [rbp-98h]
  __int64 v25; // [rsp+48h] [rbp-90h]
  _QWORD v26[3]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-70h]
  _QWORD v28[4]; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v25 = -2LL;
  v24 = a4;
  v5 = a3;
  v23 = a3;
  v8 = 0;
  LODWORD(Block) = 0;
  try
  {
    v9 = *(_BYTE *)this == 0xFA;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)Element);
        return Element;
      }
      v26[2] = 0LL;
      v27 = 7LL;
      LOWORD(v26[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v26);
      std::wstring::wstring((char *)v28, L"transition");
      v12 = v26;
      if ( v27 >= 8 )
        v12 = (_QWORD *)v26[0];
      v13 = v28;
      if ( v28[3] >= 8uLL )
        v13 = (_QWORD *)v28[0];
      v14 = (unsigned int)_o__wcsicmp(v13, v12) == 0;
      std::wstring::_Tidy_deallocate((__int64)v28);
      if ( !v14 )
        break;
      v15 = operator new(0x70uLL);
      v15[2] = 0LL;
      v15[3] = 7LL;
      *(_WORD *)v15 = 0;
      v15[4] = 0LL;
      v15[5] = 0LL;
      v15[6] = 0LL;
      v15[7] = 0LL;
      v15[8] = 0LL;
      v15[9] = 0LL;
      v15[10] = 0LL;
      v15[11] = 0LL;
      v15[12] = 0LL;
      *((_WORD *)v15 + 52) = 1;
      Block = v15;
      v8 |= 1u;
      v16 = Microsoft::Diagnostics::TransitionDef::Parse(
              (Microsoft::Diagnostics::TransitionDef *)v15,
              a2,
              v5,
              v24,
              v9,
              a5);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::TransitionDef::~TransitionDef((Microsoft::Diagnostics::TransitionDef *)v15);
        operator delete(v15);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return v17;
      }
      std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>(
        this + 1,
        (Microsoft::Diagnostics::TransitionDef **)&Block);
      v19 = Block;
      if ( Block )
      {
        Microsoft::Diagnostics::TransitionDef::~TransitionDef((Microsoft::Diagnostics::TransitionDef *)Block);
        operator delete(v19);
      }
      std::wstring::_Tidy_deallocate((__int64)v26);
      v5 = v23;
    }
    if ( a5 )
    {
      CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v23);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError(a5, 1600LL, *(_QWORD *)CurrentFilePosition, 4000LL);
    }
    v21 = wil::details::in1diag3::Return_Win32(
            retaddr,
            70LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)0x64A);
    std::wstring::_Tidy_deallocate((__int64)v26);
    result = v21;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           v11);
  }
  return result;
}
