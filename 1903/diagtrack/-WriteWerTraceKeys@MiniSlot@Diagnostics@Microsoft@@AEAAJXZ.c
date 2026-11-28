/*
 * XREFs of ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801A8070
 * Callers:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A7B30 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180038578 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18018B104 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(Microsoft::Diagnostics::MiniSlot *this)
{
  __int64 v1; // rcx
  const struct sz_wstring_view near *const *v2; // rax
  int TracesByWildcardName; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  _QWORD *v6; // rbx
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *appended; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  int v15; // eax
  unsigned int v16; // edi
  const char *v17; // r9
  int v18; // [rsp+20h] [rbp-A8h]
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp-90h] BYREF
  __int128 v21; // [rsp+40h] [rbp-88h]
  unsigned __int128 v22; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int128 v23; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int128 v24; // [rsp+70h] [rbp-58h]
  __int64 v25; // [rsp+80h] [rbp-48h]
  _QWORD Src[6]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v25 = -2LL;
  v20 = 0LL;
  v21 = 0LL;
  v1 = *((unsigned __int8 *)this + 336);
  v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)qword_18038139E - 2) & 0xFFFD) != 0 )
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v23 = *(_OWORD *)&v2[2 * v1];
  TracesByWildcardName = Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName((__int128 *)&v23, &v20);
  v4 = TracesByWildcardName;
  if ( TracesByWildcardName >= 0 )
  {
    v6 = v20;
    if ( v20 == (_QWORD *)v21 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x800700E8LL);
      std::vector<std::wstring>::_Tidy((__int64 *)&v20);
      return 2147942632LL;
    }
    else
    {
      try
      {
        while ( 1 )
        {
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
          v22 = *(_OWORD *)&off_18029E680;
          appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v22, v7, v8);
          v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
          v13 = v6;
          if ( v6[3] >= 8uLL )
            v13 = (_QWORD *)*v6;
          v24 = __PAIR128__(v6[2], (unsigned __int64)v13);
          v22 = v24;
          Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__int64)&v22, v11, v12);
          hKey = 0LL;
          v14 = Src;
          if ( Src[3] >= 8uLL )
            v14 = (_QWORD *)Src[0];
          *(_QWORD *)&v23 = v14;
          *((_QWORD *)&v23 + 1) = Src[2];
          v22 = v23;
          v15 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)&v22,
                  &hKey,
                  0LL,
                  v18,
                  0);
          v16 = v15;
          if ( v15 < 0 )
            break;
          if ( hKey )
            RegCloseKey(hKey);
          std::wstring::_Tidy_deallocate((__int64)Src);
          v6 += 4;
          if ( v6 == (_QWORD *)v21 )
          {
            std::vector<std::wstring>::_Tidy((__int64 *)&v20);
            result = 0LL;
            goto LABEL_24;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x403,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v15);
        if ( hKey )
          RegCloseKey(hKey);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::vector<std::wstring>::_Tidy((__int64 *)&v20);
        result = v16;
      }
      catch ( ... )
      {
        result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x408,
                                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                                 v17);
      }
LABEL_24:
      ;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)TracesByWildcardName);
    std::vector<std::wstring>::_Tidy((__int64 *)&v20);
    return v4;
  }
  return result;
}
