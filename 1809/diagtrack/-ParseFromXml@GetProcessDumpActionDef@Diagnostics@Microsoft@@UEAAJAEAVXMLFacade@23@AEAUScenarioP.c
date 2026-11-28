/*
 * XREFs of ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024D780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18000D908 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000D970 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA?AW4__MIDL_ISnapshotManager_0001@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DABEC (--$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA-AW4__MIDL_ISna.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18024BBB0 (-CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  HMODULE v5; // rcx
  unsigned int v6; // ebx
  __int64 result; // rax
  int v8; // r15d
  int v9; // r14d
  int v10; // r12d
  int v11; // r13d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  char *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  char *v23; // rax
  int InnerText; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  char *v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned int v34; // ebx
  int v35; // eax
  unsigned int v36; // ebx
  char *v37; // rax
  int v38; // eax
  unsigned int v39; // ebx
  _QWORD *v40; // rax
  int v41; // eax
  unsigned int v42; // ebx
  int v43; // [rsp+20h] [rbp-108h]
  __int128 v44; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v45; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v46; // [rsp+50h] [rbp-D8h]
  __int128 v47; // [rsp+60h] [rbp-C8h] BYREF
  const WCHAR *v48; // [rsp+70h] [rbp-B8h]
  __int64 v49; // [rsp+78h] [rbp-B0h]
  __m128i v50; // [rsp+80h] [rbp-A8h]
  __m128i v51; // [rsp+90h] [rbp-98h]
  __m128i v52; // [rsp+A0h] [rbp-88h]
  __int64 v53; // [rsp+B0h] [rbp-78h]
  char v54[16]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-60h]
  unsigned __int64 v56; // [rsp+D0h] [rbp-58h]
  _QWORD v57[2]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v58; // [rsp+E8h] [rbp-40h]
  unsigned __int64 v59; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v53 = -2LL;
  if ( dword_1803497BC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 12LL) )
  {
    Init_thread_header(&dword_1803497BC);
    if ( dword_1803497BC == -1 )
    {
      *(_QWORD *)&v46 = L"dbghelp.dll";
      *((_QWORD *)&v46 + 1) = 11LL;
      v47 = v46;
      LODWORD(dword_1803497C0) = Microsoft::Diagnostics::GetProcessDumpActionDef::CheckModuleExists(v5, (__m128i *)&v47);
      Init_thread_footer(&dword_1803497BC);
    }
  }
  v6 = (unsigned int)dword_1803497C0;
  if ( (int)dword_1803497C0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)(unsigned int)dword_1803497C0);
    return v6;
  }
  v8 = 0;
  v9 = 0;
  v43 = 0;
  v10 = 0;
  v11 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          if ( v9 == 1 && v8 + v10 + v11 == 1 )
          {
            (*(void (__fastcall **)(Microsoft::Diagnostics::GetProcessDumpActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
              this,
              0LL);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)0x8007064ALL);
            return 2147944010LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)Element);
          return Element;
        }
      }
      v55 = 0LL;
      v56 = 7LL;
      *(_WORD *)v54 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v54);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v54);
        return v14;
      }
      v16 = v54;
      if ( v56 >= 8 )
        v16 = *(char **)v54;
      *(_QWORD *)&v46 = v16;
      *((_QWORD *)&v46 + 1) = v55;
      v45 = v46;
      v44 = *(_OWORD *)&off_180271E40;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v44, &v45) )
        break;
      v23 = v54;
      if ( v56 >= 8 )
        v23 = *(char **)v54;
      v50.m128i_i64[0] = (__int64)v23;
      v50.m128i_i64[1] = v55;
      v44 = (__int128)v50;
      v45 = *(_OWORD *)off_180271DB0;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v45, &v44) )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 21);
        v27 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v27;
        }
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 21, v25, v26);
        v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v28);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v29;
        }
        ++v10;
        goto LABEL_34;
      }
      v30 = v54;
      if ( v56 >= 8 )
        v30 = *(char **)v54;
      v51.m128i_i64[0] = (__int64)v30;
      v51.m128i_i64[1] = v55;
      v44 = (__int128)v51;
      v45 = *(_OWORD *)off_180270960;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v45, &v44) )
      {
        v31 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 17);
        v34 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v34;
        }
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 17, v32, v33);
        v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v36;
        }
        ++v11;
        goto LABEL_34;
      }
      v37 = v54;
      if ( v56 >= 8 )
        v37 = *(char **)v54;
      v52.m128i_i64[0] = (__int64)v37;
      v52.m128i_i64[1] = v55;
      v44 = (__int128)v52;
      v45 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v45, &v44) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v54);
        return 2147944010LL;
      }
      v58 = 0LL;
      v59 = 7LL;
      LOWORD(v57[0]) = 0;
      v38 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v57);
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v38);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v54);
        return v39;
      }
      v40 = v57;
      if ( v59 >= 8 )
        v40 = (_QWORD *)v57[0];
      *(_QWORD *)&v47 = v40;
      *((_QWORD *)&v47 + 1) = v58;
      v44 = v47;
      *((_DWORD *)this + 58) = Microsoft::Diagnostics::Utils::String::ToIntT<enum __MIDL_ISnapshotManager_0001>((__m128i *)&v44);
      v41 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v42 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v41);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v54);
        return v42;
      }
      v43 = ++v9;
      std::wstring::_Tidy_deallocate((__int64)v57);
LABEL_45:
      std::wstring::_Tidy_deallocate((__int64)v54);
    }
    v44 = *(_OWORD *)&off_1802720C0;
    v48 = &pwsz;
    v49 = 0LL;
    v45 = (unsigned __int64)&pwsz;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v45, &v44, (_QWORD *)this + 25);
    v17 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
    v20 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v17);
      std::wstring::_Tidy_deallocate((__int64)v54);
      return v20;
    }
    Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, v18, v19);
    v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v21);
      std::wstring::_Tidy_deallocate((__int64)v54);
      return v22;
    }
    ++v8;
LABEL_34:
    v9 = v43;
    goto LABEL_45;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x101,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v15);
  }
  return result;
}
