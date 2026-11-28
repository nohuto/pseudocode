/*
 * XREFs of ?ParseFromXml@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802380F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA?AW4__MIDL_ISnapshotManager_0001@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DABEC (--$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA-AW4__MIDL_ISna.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapSnapshotActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r12d
  int v6; // r14d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  char *v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  _QWORD *v15; // rax
  int v16; // eax
  unsigned int v17; // edi
  char *v18; // rax
  int InnerText; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28[2]; // [rsp+20h] [rbp-D8h]
  __m128i v29; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v30; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+50h] [rbp-A8h]
  __m128i v32; // [rsp+60h] [rbp-98h]
  __m128i v33; // [rsp+70h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-78h]
  char v35[16]; // [rsp+88h] [rbp-70h] BYREF
  __int64 v36; // [rsp+98h] [rbp-60h]
  unsigned __int64 v37; // [rsp+A0h] [rbp-58h]
  _QWORD v38[2]; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-40h]
  unsigned __int64 v40; // [rsp+C0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v34 = -2LL;
  v5 = 0;
  v6 = 0;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
          (const char *)(unsigned int)v26);
        return v27;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v36 = 0LL;
        v37 = 7LL;
        *(_WORD *)v35 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v35);
        v9 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x98,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v35);
          return v9;
        }
        v12 = v35;
        if ( v37 >= 8 )
          v12 = *(char **)v35;
        *(_QWORD *)&v31 = v12;
        *((_QWORD *)&v31 + 1) = v36;
        v30 = v31;
        v29 = *(__m128i *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29, &v30) )
        {
          v18 = v35;
          if ( v37 >= 8 )
            v18 = *(char **)v35;
          v33.m128i_i64[0] = (__int64)v18;
          v33.m128i_i64[1] = v36;
          v29 = v33;
          v30 = *(_OWORD *)off_180271DB0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v29) )
          {
            v25 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    175LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                    (const char *)0x64A);
            std::wstring::_Tidy_deallocate((__int64)v35);
            return v25;
          }
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v22 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v35);
            return v22;
          }
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, v20, v21);
          v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
              (const char *)(unsigned int)v23);
            std::wstring::_Tidy_deallocate((__int64)v35);
            return v24;
          }
          ++v6;
        }
        else
        {
          v39 = 0LL;
          v40 = 7LL;
          LOWORD(v38[0]) = 0;
          v13 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v38);
          v14 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
              (const char *)(unsigned int)v13);
            std::wstring::_Tidy_deallocate((__int64)v38);
            std::wstring::_Tidy_deallocate((__int64)v35);
            return v14;
          }
          v15 = v38;
          if ( v40 >= 8 )
            v15 = (_QWORD *)v38[0];
          v32.m128i_i64[0] = (__int64)v15;
          v32.m128i_i64[1] = v39;
          v29 = v32;
          v28[0] = Microsoft::Diagnostics::Utils::String::ToIntT<enum __MIDL_ISnapshotManager_0001>(&v29);
          LOBYTE(v28[1]) = 1;
          *((_QWORD *)this + 17) = *(_QWORD *)v28;
          v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA1,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
              (const char *)(unsigned int)v16);
            std::wstring::_Tidy_deallocate((__int64)v38);
            std::wstring::_Tidy_deallocate((__int64)v35);
            return v17;
          }
          ++v5;
          std::wstring::_Tidy_deallocate((__int64)v38);
        }
        std::wstring::_Tidy_deallocate((__int64)v35);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v5 == 1 && *((_BYTE *)this + 140) )
      {
        if ( v6 != 1 )
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   194LL,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                   (const char *)0x64A);
        (*(void (__fastcall **)(Microsoft::Diagnostics::SnapSnapshotActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        return 0LL;
      }
    }
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               189LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
               (const char *)0x64A);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                           v10);
  }
  return result;
}
