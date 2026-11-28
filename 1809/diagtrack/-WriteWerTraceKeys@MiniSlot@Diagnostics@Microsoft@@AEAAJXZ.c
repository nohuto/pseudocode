/*
 * XREFs of ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019FC0C
 * Callers:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019F6FC (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180184864 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(Microsoft::Diagnostics::MiniSlot *this)
{
  __int64 v1; // rdx
  wchar_t **v2; // rcx
  int TracesByWildcardName; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  _QWORD *v6; // rbx
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *appended; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  int v16; // eax
  unsigned int v17; // edi
  const char *v18; // r9
  int v19; // [rsp+20h] [rbp-A8h]
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-90h] BYREF
  __int128 v22; // [rsp+40h] [rbp-88h]
  __int128 v23; // [rsp+50h] [rbp-78h] BYREF
  __int128 v24; // [rsp+60h] [rbp-68h] BYREF
  __int128 v25; // [rsp+70h] [rbp-58h]
  __int64 v26; // [rsp+80h] [rbp-48h]
  _QWORD Src[6]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v26 = -2LL;
  v21 = 0LL;
  v22 = 0LL;
  v1 = *((unsigned __int8 *)this + 336);
  v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v24 = *(_OWORD *)&v2[2 * v1];
  TracesByWildcardName = Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(&v24, (__int64)&v21);
  v4 = TracesByWildcardName;
  if ( TracesByWildcardName >= 0 )
  {
    v6 = v21;
    if ( v21 == (_QWORD *)v22 )
    {
      std::vector<std::wstring>::_Tidy((__int64 *)&v21);
      return 232LL;
    }
    else
    {
      try
      {
        while ( 1 )
        {
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
          v9 = v6;
          if ( v6[3] >= 8uLL )
            v9 = (_QWORD *)*v6;
          v10 = v6[2];
          *(_QWORD *)&v25 = v9;
          *((_QWORD *)&v25 + 1) = v10;
          v23 = *(_OWORD *)&off_180271470;
          appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v23, v7, v8);
          v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
          v23 = v25;
          Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v23, v13, v14);
          hKey = 0LL;
          v15 = Src;
          if ( Src[3] >= 8uLL )
            v15 = (_QWORD *)Src[0];
          *(_QWORD *)&v24 = v15;
          *((_QWORD *)&v24 + 1) = Src[2];
          v23 = v24;
          v16 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v23, &hKey, 0LL, v19, 0);
          v17 = v16;
          if ( v16 < 0 )
            break;
          if ( hKey )
            RegCloseKey(hKey);
          std::wstring::_Tidy_deallocate((__int64)Src);
          v6 += 4;
          if ( v6 == (_QWORD *)v22 )
          {
            std::vector<std::wstring>::_Tidy((__int64 *)&v21);
            result = 0LL;
            goto LABEL_24;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x406,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v16);
        if ( hKey )
          RegCloseKey(hKey);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::vector<std::wstring>::_Tidy((__int64 *)&v21);
        result = v17;
      }
      catch ( ... )
      {
        result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x40B,
                                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                                 v18);
      }
LABEL_24:
      ;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)TracesByWildcardName);
    std::vector<std::wstring>::_Tidy((__int64 *)&v21);
    return v4;
  }
  return result;
}
