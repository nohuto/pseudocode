/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801511EC
 * Callers:
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801406C4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014096C (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18014FFE4 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV-$shared_ptr@UCacheTra.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150108 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x180043614 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180150D04 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        unsigned __int8 **a2)
{
  char *v3; // rdi
  char **v4; // rax
  int v5; // ebx
  __int64 v6; // rdx
  char **v7; // rax
  char **v8; // rax
  char **v9; // rax
  char **v10; // rax
  char **v11; // rax
  char **v12; // rax
  char **v13; // rax
  char **v14; // r8
  char **v15; // rax
  char **v16; // rax
  const WCHAR *v17; // rax
  __int64 v18; // r11
  unsigned __int8 *v19; // rcx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  unsigned int cDataa; // [rsp+28h] [rbp-E0h]
  unsigned int cDatab; // [rsp+28h] [rbp-E0h]
  unsigned int cDatac; // [rsp+28h] [rbp-E0h]
  char v27; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v28; // [rsp+39h] [rbp-CFh] BYREF
  unsigned __int8 **v29; // [rsp+40h] [rbp-C8h]
  _QWORD v30[3]; // [rsp+48h] [rbp-C0h] BYREF
  char v31; // [rsp+60h] [rbp-A8h]
  char *Src[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v33[4]; // [rsp+88h] [rbp-80h] BYREF
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  char v35[16]; // [rsp+C8h] [rbp-40h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  char *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  char *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  char *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  char *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  char *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  char *v48; // [rsp+138h] [rbp+30h]
  __int64 v49; // [rsp+140h] [rbp+38h]
  char *v50; // [rsp+148h] [rbp+40h]
  __int64 v51; // [rsp+150h] [rbp+48h]
  unsigned __int8 *v52; // [rsp+158h] [rbp+50h]
  __int64 v53; // [rsp+160h] [rbp+58h]
  _QWORD *v54; // [rsp+168h] [rbp+60h]
  __int64 v55; // [rsp+170h] [rbp+68h]
  unsigned __int8 *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v30[1] = -2LL;
  v29 = a2;
  v30[2] = this;
  v27 = 1;
  v31 = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v33, (__int64)this, 1u);
  v3 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 54)];
  v4 = std::operator+<unsigned short>(Src, v3, L"ScenarioId");
  if ( (unsigned __int64)v4[3] >= 8 )
    v4 = (char **)*v4;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v4,
         (const BYTE *)v33);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 211LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_51;
  }
  v7 = std::operator+<unsigned short>(Src, v3, L"ProfileHash");
  if ( (unsigned __int64)v7[3] >= 8 )
    v7 = (char **)*v7;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v7,
         *((_QWORD *)this + 2),
         cData);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 212LL;
    goto LABEL_45;
  }
  v8 = std::operator+<unsigned short>(Src, v3, L"StartTime");
  if ( (unsigned __int64)v8[3] >= 8 )
    v8 = (char **)*v8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v8,
         *((_QWORD *)this + 3),
         cDataa);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 213LL;
    goto LABEL_45;
  }
  v9 = std::operator+<unsigned short>(Src, v3, L"SessionStartTime");
  if ( (unsigned __int64)v9[3] >= 8 )
    v9 = (char **)*v9;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v9,
         *((_QWORD *)this + 4),
         cDatab);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 214LL;
    goto LABEL_45;
  }
  v10 = std::operator+<unsigned short>(Src, v3, L"StopTime");
  if ( (unsigned __int64)v10[3] >= 8 )
    v10 = (char **)*v10;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v10,
         *((_QWORD *)this + 5),
         cDatac);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 215LL;
    goto LABEL_45;
  }
  v11 = std::operator+<unsigned short>(Src, v3, L"RequiredBufferSpace");
  if ( (unsigned __int64)v11[3] >= 8 )
    v11 = (char **)*v11;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v11,
         *((_DWORD *)this + 12),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 216LL;
    goto LABEL_45;
  }
  v12 = std::operator+<unsigned short>(Src, v3, L"HasStopTime");
  if ( (unsigned __int64)v12[3] >= 8 )
    v12 = (char **)*v12;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v12,
         *((unsigned __int8 *)this + 52),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 217LL;
    goto LABEL_45;
  }
  v13 = std::operator+<unsigned short>(Src, v3, L"IsThrottled");
  if ( (unsigned __int64)v13[3] >= 8 )
    v13 = (char **)*v13;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v13,
         *((unsigned __int8 *)this + 53),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 218LL;
    goto LABEL_45;
  }
  v14 = std::operator+<unsigned short>(Src, v3, L"Priority");
  if ( (unsigned __int64)v14[3] >= 8 )
    v14 = (char **)*v14;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v14,
         (*v29)[4],
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 219LL;
    goto LABEL_45;
  }
  v15 = std::operator+<unsigned short>(Src, v3, L"IsExclusive");
  if ( (unsigned __int64)v15[3] >= 8 )
    v15 = (char **)*v15;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v15,
         **v29,
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 220LL;
    goto LABEL_45;
  }
  v16 = std::operator+<unsigned short>(Src, v3, L"IsAutoLogger");
  if ( (unsigned __int64)v16[3] >= 8 )
    v16 = (char **)*v16;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v16,
         (*v29)[1],
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v5 < 0 )
  {
    v6 = 221LL;
    goto LABEL_45;
  }
  v27 = 0;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
  {
    v17 = (const WCHAR *)std::wstring::c_str(v3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v17);
    v36 = this;
    v37 = 16LL;
    v38 = (char *)this + 16;
    v39 = 8LL;
    v40 = (char *)this + 24;
    v41 = 8LL;
    v42 = (char *)this + 32;
    v43 = 8LL;
    v44 = (char *)this + 40;
    v45 = 8LL;
    v46 = (char *)this + 48;
    v47 = v18;
    v48 = (char *)this + 52;
    v49 = 1LL;
    v50 = (char *)this + 53;
    v51 = 1LL;
    v19 = *v29;
    v28 = (*v29)[4];
    v52 = &v28;
    v53 = 1LL;
    LODWORD(v30[0]) = *v19;
    v54 = v30;
    v55 = v18;
    v56 = v19 + 1;
    v57 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235CC9, v20, v21, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = 0;
LABEL_51:
  std::wstring::_Tidy_deallocate((__int64)v33);
  if ( v27 )
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
  return (unsigned int)v5;
}
