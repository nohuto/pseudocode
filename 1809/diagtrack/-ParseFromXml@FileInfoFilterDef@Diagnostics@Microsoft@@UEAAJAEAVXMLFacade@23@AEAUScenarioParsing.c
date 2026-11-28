/*
 * XREFs of ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180168610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180057DF0 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAU-$_Tre.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180074E6C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180161FEC (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$_Buynode@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180167CEC (--$_Buynode@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree_comp_al.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ParseFromXml(
        Microsoft::Diagnostics::FileInfoFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r14d
  int v6; // r13d
  int v7; // r12d
  int v8; // r15d
  _QWORD *v9; // rax
  unsigned int Element; // eax
  unsigned int v11; // edi
  _QWORD *v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  const char *v15; // r9
  __int64 result; // rax
  int v17; // eax
  unsigned int v18; // edi
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  _QWORD *v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // rax
  int v27; // eax
  unsigned int v28; // edi
  _QWORD *v29; // rax
  int v30; // eax
  unsigned int v31; // edi
  _QWORD *v32; // rax
  int InnerText; // eax
  unsigned int v34; // edi
  _QWORD *v35; // rax
  int v36; // eax
  unsigned int v37; // edi
  __int128 v38; // [rsp+30h] [rbp-138h] BYREF
  __int128 v39; // [rsp+40h] [rbp-128h]
  __int128 v40; // [rsp+60h] [rbp-108h] BYREF
  __int128 v41; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v42; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v43; // [rsp+90h] [rbp-D8h]
  __int128 v44; // [rsp+A0h] [rbp-C8h]
  __int128 v45; // [rsp+B0h] [rbp-B8h]
  __int64 v46; // [rsp+C0h] [rbp-A8h]
  char v47[16]; // [rsp+C8h] [rbp-A0h] BYREF
  _QWORD v48[2]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-80h]
  unsigned __int64 v50; // [rsp+F0h] [rbp-78h]
  _QWORD v51[2]; // [rsp+F8h] [rbp-70h] BYREF
  __int64 v52; // [rsp+108h] [rbp-60h]
  unsigned __int64 v53; // [rsp+110h] [rbp-58h]
  _QWORD v54[2]; // [rsp+118h] [rbp-50h] BYREF
  __m128i si128; // [rsp+128h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v46 = -2LL;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v54[0]) = 0;
  v41 = *(_OWORD *)&off_1802708D0;
  *(_QWORD *)&v39 = &pwsz;
  *((_QWORD *)&v39 + 1) = 0LL;
  v42 = (unsigned __int64)&pwsz;
  try
  {
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v42, &v41, v54) == 1 )
    {
      *((_BYTE *)this + 120) = 0;
    }
    else
    {
      v9 = v54;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (_QWORD *)v54[0];
      *(_QWORD *)&v39 = v9;
      *((_QWORD *)&v39 + 1) = si128.m128i_i64[0];
      v41 = v39;
      *((_BYTE *)this + 120) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v41);
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v11 = Element;
      if ( Element )
        break;
      v49 = 0LL;
      v50 = 7LL;
      LOWORD(v48[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v48);
      v12 = v48;
      if ( v50 >= 8 )
        v12 = (_QWORD *)v48[0];
      *(_QWORD *)&v39 = v12;
      *((_QWORD *)&v39 + 1) = v49;
      v40 = v39;
      v38 = *(_OWORD *)&off_1802708E0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v38, &v40) )
      {
        v19 = v48;
        if ( v50 >= 8 )
          v19 = (_QWORD *)v48[0];
        *(_QWORD *)&v43 = v19;
        *((_QWORD *)&v43 + 1) = v49;
        v38 = v43;
        v40 = *(_OWORD *)&off_1802708B0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v40, &v38) )
        {
          v26 = v48;
          if ( v50 >= 8 )
            v26 = (_QWORD *)v48[0];
          *(_QWORD *)&v44 = v26;
          *((_QWORD *)&v44 + 1) = v49;
          v38 = v44;
          v40 = *(_OWORD *)&off_1802708C0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v40, &v38) )
          {
            v32 = v48;
            if ( v50 >= 8 )
              v32 = (_QWORD *)v48[0];
            *(_QWORD *)&v42 = v32;
            *((_QWORD *)&v42 + 1) = v49;
            v38 = v42;
            v40 = *(_OWORD *)&off_1802706C0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v40, &v38) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x103,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v48);
              std::wstring::_Tidy_deallocate((__int64)v54);
              return 2147944010LL;
            }
            v52 = 0LL;
            v53 = 7LL;
            LOWORD(v51[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v51);
            v34 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v51);
              std::wstring::_Tidy_deallocate((__int64)v48);
              std::wstring::_Tidy_deallocate((__int64)v54);
              return v34;
            }
            v35 = v51;
            if ( v53 >= 8 )
              v35 = (_QWORD *)v51[0];
            *(_QWORD *)&v41 = v35;
            *((_QWORD *)&v41 + 1) = v52;
            v38 = v41;
            if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(&v38, (_QWORD *)this + 14) < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v51);
              std::wstring::_Tidy_deallocate((__int64)v48);
              std::wstring::_Tidy_deallocate((__int64)v54);
              return 2147944010LL;
            }
            v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v37 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v36);
              std::wstring::_Tidy_deallocate((__int64)v51);
              std::wstring::_Tidy_deallocate((__int64)v48);
              std::wstring::_Tidy_deallocate((__int64)v54);
              return v37;
            }
            ++v8;
          }
          else
          {
            v52 = 0LL;
            v53 = 7LL;
            LOWORD(v51[0]) = 0;
            v27 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v51);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate((__int64)v51);
              std::wstring::_Tidy_deallocate((__int64)v48);
              std::wstring::_Tidy_deallocate((__int64)v54);
              return v28;
            }
            v29 = v51;
            if ( v53 >= 8 )
              v29 = (_QWORD *)v51[0];
            *(_QWORD *)&v45 = v29;
            *((_QWORD *)&v45 + 1) = v52;
            v38 = v45;
            if ( (*(int (__fastcall **)(Microsoft::Diagnostics::FileInfoFilterDef *, __int128 *, char *))(*(_QWORD *)this + 88LL))(
                   this,
                   &v38,
                   (char *)this + 104) < 0
              || !*((_BYTE *)this + 104) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xED,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v51);
              std::wstring::_Tidy_deallocate((__int64)v48);
              std::wstring::_Tidy_deallocate((__int64)v54);
              return 2147944010LL;
            }
            v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xEF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy_deallocate((__int64)v51);
              std::wstring::_Tidy_deallocate((__int64)v48);
              std::wstring::_Tidy_deallocate((__int64)v54);
              return v31;
            }
            ++v7;
          }
        }
        else
        {
          v52 = 0LL;
          v53 = 7LL;
          LOWORD(v51[0]) = 0;
          v20 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v51);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate((__int64)v51);
            std::wstring::_Tidy_deallocate((__int64)v48);
            std::wstring::_Tidy_deallocate((__int64)v54);
            return v21;
          }
          v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)v51);
            std::wstring::_Tidy_deallocate((__int64)v48);
            std::wstring::_Tidy_deallocate((__int64)v54);
            return v23;
          }
          v24 = std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Buynode<std::wstring &>((_QWORD *)this + 11);
          std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
            (__int64 *)this + 11,
            (__int64)v47,
            v25,
            (__int64)(v24 + 4),
            v24);
          ++v6;
        }
        std::wstring::_Tidy_deallocate((__int64)v51);
      }
      else
      {
        v13 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 56);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v14;
        }
        v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v18;
        }
        ++v5;
      }
      std::wstring::_Tidy_deallocate((__int64)v48);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v5 == 1 && v6 && v7 == 1 && v8 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::FileInfoFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::wstring::_Tidy_deallocate((__int64)v54);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v54);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v54);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x113,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                           v15);
  }
  return result;
}
