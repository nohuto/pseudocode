/*
 * XREFs of ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180105DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180074E6C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1801057F0 (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r13d
  int v6; // r12d
  int v7; // r15d
  _QWORD *v8; // rax
  unsigned int Element; // eax
  unsigned int v10; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  int *v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  int *v21; // rax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int *v28; // rax
  int InnerText; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  int v35[4]; // [rsp+20h] [rbp-108h]
  int v36[4]; // [rsp+20h] [rbp-108h]
  __int128 v37; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v38; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v39; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v40; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v41; // [rsp+80h] [rbp-A8h]
  __int64 v42; // [rsp+90h] [rbp-98h]
  int v43[2]; // [rsp+98h] [rbp-90h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-80h]
  unsigned __int64 v45; // [rsp+B0h] [rbp-78h]
  _QWORD v46[2]; // [rsp+B8h] [rbp-70h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-60h]
  _QWORD v48[2]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-40h]
  unsigned __int64 v50; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v42 = -2LL;
  try
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v46[0]) = 0;
    v38 = *(_OWORD *)&off_18026F630;
    v40 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         &v40,
                         &v38,
                         v46,
                         &pwsz,
                         0LL) == 1 )
    {
      *((_BYTE *)this + 176) = 0;
    }
    else
    {
      v8 = v46;
      if ( si128.m128i_i64[1] >= 8uLL )
        v8 = (_QWORD *)v46[0];
      *(_QWORD *)v35 = v8;
      *(_QWORD *)&v35[2] = si128.m128i_i64[0];
      v38 = *(_OWORD *)v35;
      *((_BYTE *)this + 176) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v38);
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      v44 = 0LL;
      v45 = 7LL;
      LOWORD(v43[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v43);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v46);
        return v12;
      }
      v15 = v43;
      if ( v45 >= 8 )
        v15 = *(int **)v43;
      *(_QWORD *)v36 = v15;
      *(_QWORD *)&v36[2] = v44;
      v39 = *(_OWORD *)v36;
      v37 = *(_OWORD *)&off_18026F620;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v37, &v39) )
      {
        v21 = v43;
        if ( v45 >= 8 )
          v21 = *(int **)v43;
        *(_QWORD *)&v40 = v21;
        *((_QWORD *)&v40 + 1) = v44;
        v37 = v40;
        v39 = *(_OWORD *)&off_18026F610;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v39, &v37) )
        {
          v28 = v43;
          if ( v45 >= 8 )
            v28 = *(int **)v43;
          *(_QWORD *)&v38 = v28;
          *((_QWORD *)&v38 + 1) = v44;
          v37 = v38;
          v39 = *(_OWORD *)&off_18026F600;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v39, &v37) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x29D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v43);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return 2147944010LL;
          }
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
          v32 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x294,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v43);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v32;
          }
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 17, v30, v31);
          v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x296,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy_deallocate((__int64)v43);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v34;
          }
          ++v7;
        }
        else
        {
          v22 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 104);
          v25 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x28C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)v43);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v25;
          }
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, v23, v24);
          v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x28E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)v43);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v27;
          }
          ++v6;
        }
      }
      else
      {
        v49 = 0LL;
        v50 = 7LL;
        LOWORD(v48[0]) = 0;
        v16 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v48);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x27F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v17;
        }
        v18 = v48;
        if ( v50 >= 8 )
          v18 = (_QWORD *)v48[0];
        *(_QWORD *)&v41 = v18;
        *((_QWORD *)&v41 + 1) = v49;
        v37 = v41;
        if ( (int)Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(&v37, 1, (_QWORD *)this + 21) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x283,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return 2147944010LL;
        }
        v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x286,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v20;
        }
        ++v5;
        std::wstring::_Tidy_deallocate((__int64)v48);
      }
      std::wstring::_Tidy_deallocate((__int64)v43);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v5 == 1 && v6 == 1 && v7 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::GetRegKeyActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::wstring::_Tidy_deallocate((__int64)v46);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v46);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v46);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v13);
  }
  return result;
}
