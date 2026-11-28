/*
 * XREFs of ?ParseFromXml@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180238D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA?AW4__MIDL_ISnapshotManager_0001@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DABEC (--$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA-AW4__MIDL_ISna.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopSnapshotActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r12d
  int v6; // r13d
  int v7; // r15d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  char *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // edi
  char *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // edi
  int v25; // eax
  unsigned int v26; // edi
  char *v27; // rax
  int InnerText; // eax
  unsigned int v29; // edi
  _QWORD *v30; // rax
  int v31; // eax
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // ebx
  int v35[2]; // [rsp+20h] [rbp-E8h]
  __m128i v36; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v38; // [rsp+50h] [rbp-B8h]
  __m128i v39; // [rsp+60h] [rbp-A8h]
  __m128i v40; // [rsp+70h] [rbp-98h]
  __m128i v41; // [rsp+80h] [rbp-88h]
  __int64 v42; // [rsp+90h] [rbp-78h]
  char v43[16]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v45; // [rsp+B0h] [rbp-58h]
  _QWORD v46[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v48; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v42 = -2LL;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)(unsigned int)v33);
        return v34;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v44 = 0LL;
        v45 = 7LL;
        *(_WORD *)v43 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v43);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v43);
          return v10;
        }
        v13 = v43;
        if ( v45 >= 8 )
          v13 = *(char **)v43;
        *(_QWORD *)&v38 = v13;
        *((_QWORD *)&v38 + 1) = v44;
        v37 = v38;
        v36 = *(__m128i *)&off_180271E40;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v36, &v37) )
        {
          v20 = v43;
          if ( v45 >= 8 )
            v20 = *(char **)v43;
          v39.m128i_i64[0] = (__int64)v20;
          v39.m128i_i64[1] = v44;
          v36 = v39;
          v37 = *(_OWORD *)off_180271DB0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v37, &v36) )
          {
            v27 = v43;
            if ( v45 >= 8 )
              v27 = *(char **)v43;
            v40.m128i_i64[0] = (__int64)v27;
            v40.m128i_i64[1] = v44;
            v36 = v40;
            v37 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v37, &v36) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return 2147944010LL;
            }
            v47 = 0LL;
            v48 = 7LL;
            LOWORD(v46[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v46);
            v29 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v46);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return v29;
            }
            v30 = v46;
            if ( v48 >= 8 )
              v30 = (_QWORD *)v46[0];
            v41.m128i_i64[0] = (__int64)v30;
            v41.m128i_i64[1] = v47;
            v36 = v41;
            v35[0] = Microsoft::Diagnostics::Utils::String::ToIntT<enum __MIDL_ISnapshotManager_0001>(&v36);
            LOBYTE(v35[1]) = 1;
            *((_QWORD *)this + 21) = *(_QWORD *)v35;
            v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                (const char *)(unsigned int)v31);
              std::wstring::_Tidy_deallocate((__int64)v46);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return v32;
            }
            ++v7;
            std::wstring::_Tidy_deallocate((__int64)v46);
          }
          else
          {
            v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 17);
            v24 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                (const char *)(unsigned int)v21);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return v24;
            }
            Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 17, v22, v23);
            v25 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v26 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                (const char *)(unsigned int)v25);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return v26;
            }
            ++v6;
          }
        }
        else
        {
          v14 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v17 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)(unsigned int)v14);
            std::wstring::_Tidy_deallocate((__int64)v43);
            return v17;
          }
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, v15, v16);
          v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy_deallocate((__int64)v43);
            return v19;
          }
          ++v5;
        }
        std::wstring::_Tidy_deallocate((__int64)v43);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)Element);
        return Element;
      }
    }
    if ( v5 + v6 == 1 )
    {
      if ( v7 == 1 && *((_BYTE *)this + 172) )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::StopSnapshotActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                           v11);
  }
  return result;
}
