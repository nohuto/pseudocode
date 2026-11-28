/*
 * XREFs of ?ParseFromXml@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180253F70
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
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetFileInfoActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r14d
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  unsigned int Element; // eax
  unsigned int v9; // edi
  int CurrentElementName; // eax
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  int *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // edi
  int v19[4]; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-A0h]
  __int128 v22; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-88h] BYREF
  __m128i v24; // [rsp+70h] [rbp-78h]
  _QWORD v25[2]; // [rsp+80h] [rbp-68h] BYREF
  __m128i si128; // [rsp+90h] [rbp-58h]
  int v27[2]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-38h]
  unsigned __int64 v29; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v21 = -2LL;
  v5 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25[0]) = 0;
  v20 = *(_OWORD *)&off_180272190;
  *(_QWORD *)v19 = &pwsz;
  *(_QWORD *)&v19[2] = 0LL;
  try
  {
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v19,
                         &v20,
                         v25) != 1 )
    {
      v6 = v25;
      if ( si128.m128i_i64[1] >= 8uLL )
        v6 = (_QWORD *)v25[0];
      *(_QWORD *)v19 = v6;
      *(_QWORD *)&v19[2] = si128.m128i_i64[0];
      v20 = *(_OWORD *)v19;
      *((_BYTE *)this + 140) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v20);
    }
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v23[0]) = 0;
    v20 = *(_OWORD *)&off_18026F630;
    *(_QWORD *)v19 = &pwsz;
    *(_QWORD *)&v19[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v19,
                         &v20,
                         v23) == 1 )
    {
      *((_BYTE *)this + 141) = 0;
    }
    else
    {
      v7 = v23;
      if ( v24.m128i_i64[1] >= 8uLL )
        v7 = (_QWORD *)v23[0];
      *(_QWORD *)v19 = v7;
      *(_QWORD *)&v19[2] = v24.m128i_i64[0];
      v20 = *(_OWORD *)v19;
      *((_BYTE *)this + 141) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v20);
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v9 = Element;
      if ( Element )
        break;
      v28 = 0LL;
      v29 = 7LL;
      LOWORD(v27[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v27);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return v11;
      }
      v14 = v27;
      if ( v29 >= 8 )
        v14 = *(int **)v27;
      *(_QWORD *)v19 = v14;
      *(_QWORD *)&v19[2] = v28;
      v20 = *(_OWORD *)v19;
      v22 = *(_OWORD *)&off_180271D50;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v20) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return 2147944010LL;
      }
      Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
      Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, v15, v16);
      v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return v18;
      }
      ++v5;
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      *((_DWORD *)this + 34) = *((_BYTE *)this + 140) != 0 ? 2048 : 300;
      if ( v5 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::GetFileInfoActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v25);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v25);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v25);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                           v12);
  }
  return result;
}
