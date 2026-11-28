/*
 * XREFs of ?ParseFromXml@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180236D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180074E6C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA?AW4__MIDL_ISnapshotManager_0001@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DABEC (--$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA-AW4__MIDL_ISna.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::ParseFromXml(
        Microsoft::Diagnostics::StartSnapshotActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  int v7; // r13d
  int v8; // r14d
  int v9; // r12d
  int v10; // r15d
  unsigned int Element; // eax
  unsigned int v12; // ebx
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  char *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  char *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  char *v31; // rax
  int v32; // eax
  unsigned int v33; // ebx
  _QWORD *v34; // rax
  int v35; // eax
  unsigned int v36; // ebx
  char *v37; // rax
  int InnerText; // eax
  unsigned int v39; // ebx
  _QWORD *v40; // rax
  int v41; // eax
  unsigned int v42; // ebx
  int v43; // [rsp+20h] [rbp-168h]
  int v44; // [rsp+24h] [rbp-164h]
  __int128 v45; // [rsp+30h] [rbp-158h]
  __int128 v46; // [rsp+30h] [rbp-158h]
  int v47; // [rsp+40h] [rbp-148h]
  __m128i v48; // [rsp+50h] [rbp-138h] BYREF
  __m128i v49; // [rsp+60h] [rbp-128h] BYREF
  __int128 v50; // [rsp+70h] [rbp-118h] BYREF
  __m128i v51; // [rsp+80h] [rbp-108h] BYREF
  __int128 v52; // [rsp+90h] [rbp-F8h]
  __m128i v53; // [rsp+A0h] [rbp-E8h]
  __m128i v54; // [rsp+B0h] [rbp-D8h]
  __m128i v55; // [rsp+C0h] [rbp-C8h]
  __int64 v56; // [rsp+D0h] [rbp-B8h]
  char v57[16]; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+E8h] [rbp-A0h]
  unsigned __int64 v59; // [rsp+F0h] [rbp-98h]
  _QWORD v60[2]; // [rsp+F8h] [rbp-90h] BYREF
  __m128i v61; // [rsp+108h] [rbp-80h]
  _QWORD v62[2]; // [rsp+118h] [rbp-70h] BYREF
  __m128i si128; // [rsp+128h] [rbp-60h]
  _QWORD v64[2]; // [rsp+138h] [rbp-50h] BYREF
  __int64 v65; // [rsp+148h] [rbp-40h]
  unsigned __int64 v66; // [rsp+150h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v56 = -2LL;
  v43 = 0;
  v47 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v62[0]) = 0;
  v49 = *(__m128i *)&off_180271E50;
  v51 = (__m128i)(unsigned __int64)&pwsz;
  try
  {
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v51.m128i_i8,
                         (__int128 *)v49.m128i_i8,
                         v62) != 1 )
    {
      v5 = v62;
      if ( si128.m128i_i64[1] >= 8uLL )
        v5 = (_QWORD *)v62[0];
      *(_QWORD *)&v45 = v5;
      *((_QWORD *)&v45 + 1) = si128.m128i_i64[0];
      v49 = (__m128i)v45;
      *((_BYTE *)this + 184) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v49);
      v43 = 1;
    }
    v61 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v60[0]) = 0;
    v49 = *(__m128i *)&off_180271E30;
    *(_QWORD *)&v46 = &pwsz;
    v51 = (__m128i)(unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v51.m128i_i8,
                         (__int128 *)v49.m128i_i8,
                         v60) != 1 )
    {
      v6 = v60;
      if ( v61.m128i_i64[1] >= 8uLL )
        v6 = (_QWORD *)v60[0];
      *(_QWORD *)&v46 = v6;
      *((_QWORD *)&v46 + 1) = v61.m128i_i64[0];
      v49 = (__m128i)v46;
      *((_BYTE *)this + 185) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v49);
      v47 = 1;
    }
    v7 = 0;
    v8 = 0;
    v44 = 0;
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v12 = Element;
      if ( Element )
        break;
      v58 = 0LL;
      v59 = 7LL;
      *(_WORD *)v57 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v57);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v62);
        return v14;
      }
      v17 = v57;
      if ( v59 >= 8 )
        v17 = *(char **)v57;
      *(_QWORD *)&v52 = v17;
      *((_QWORD *)&v52 + 1) = v58;
      v50 = v52;
      v48 = *(__m128i *)&off_180271E40;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v48, &v50) )
      {
        v24 = v57;
        if ( v59 >= 8 )
          v24 = *(char **)v57;
        v53.m128i_i64[0] = (__int64)v24;
        v53.m128i_i64[1] = v58;
        v48 = v53;
        v50 = *(_OWORD *)off_180271DB0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v50, &v48) )
        {
          v31 = v57;
          if ( v59 >= 8 )
            v31 = *(char **)v57;
          v54.m128i_i64[0] = (__int64)v31;
          v54.m128i_i64[1] = v58;
          v48 = v54;
          v50 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v50, &v48) )
          {
            v37 = v57;
            if ( v59 >= 8 )
              v37 = *(char **)v57;
            v51.m128i_i64[0] = (__int64)v37;
            v51.m128i_i64[1] = v58;
            v48 = v51;
            v50 = *(_OWORD *)&off_180271E20;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v50, &v48) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x108,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)v60);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return 2147944010LL;
            }
            v65 = 0LL;
            v66 = 7LL;
            LOWORD(v64[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v64);
            v39 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)v60);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return v39;
            }
            v40 = v64;
            if ( v66 >= 8 )
              v40 = (_QWORD *)v64[0];
            v49.m128i_i64[0] = (__int64)v40;
            v49.m128i_i64[1] = v65;
            v48 = v49;
            *((_QWORD *)this + 22) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v48);
            v41 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v42 = v41;
            if ( v41 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x102,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                (const char *)(unsigned int)v41);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)v60);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return v42;
            }
            ++v10;
          }
          else
          {
            v65 = 0LL;
            v66 = 7LL;
            LOWORD(v64[0]) = 0;
            v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v64);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)v60);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return v33;
            }
            v34 = v64;
            if ( v66 >= 8 )
              v34 = (_QWORD *)v64[0];
            v55.m128i_i64[0] = (__int64)v34;
            v55.m128i_i64[1] = v65;
            v48 = v55;
            LODWORD(v46) = Microsoft::Diagnostics::Utils::String::ToIntT<enum __MIDL_ISnapshotManager_0001>(&v48);
            BYTE4(v46) = 1;
            *((_QWORD *)this + 13) = v46;
            v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                (const char *)(unsigned int)v35);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)v60);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return v36;
            }
            ++v9;
          }
          std::wstring::_Tidy_deallocate((__int64)v64);
        }
        else
        {
          v25 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 18);
          v28 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v60);
            std::wstring::_Tidy_deallocate((__int64)v62);
            return v28;
          }
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 18, v26, v27);
          v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v60);
            std::wstring::_Tidy_deallocate((__int64)v62);
            return v30;
          }
          v8 = ++v44;
        }
      }
      else
      {
        v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
        v21 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate((__int64)v57);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v62);
          return v21;
        }
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 14, v19, v20);
        v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy_deallocate((__int64)v57);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v62);
          return v23;
        }
        ++v7;
        v8 = v44;
      }
      std::wstring::_Tidy_deallocate((__int64)v57);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v43 + v47 )
      {
        if ( v8 + v7 == 1 )
        {
          if ( v9 == 1 && *((_BYTE *)this + 108) )
          {
            if ( v10 == 1 )
            {
              (*(void (__fastcall **)(Microsoft::Diagnostics::StartSnapshotActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
                this,
                0LL);
              std::wstring::_Tidy_deallocate((__int64)v60);
              std::wstring::_Tidy_deallocate((__int64)v62);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x120,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v60);
              std::wstring::_Tidy_deallocate((__int64)v62);
              result = 2147944010LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v60);
            std::wstring::_Tidy_deallocate((__int64)v62);
            result = 2147944010LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x116,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v62);
          result = 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x111,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v62);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v62);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x126,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                           v15);
  }
  return result;
}
