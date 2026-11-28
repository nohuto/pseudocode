/*
 * XREFs of ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180014BF4
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180014E90 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@0PEAVWideStringStream@23@@Z @ 0x180015544 (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180005FC4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KPEBG_K@Z @ 0x1800A8A28 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        DWORD a2,
        const unsigned __int16 *a3,
        struct Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *a4,
        const struct Microsoft::Diagnostics::ScenarioInst *a5,
        struct Microsoft::Diagnostics::WideStringStream *a6)
{
  int v10; // eax
  DWORD v11; // ecx
  int v13; // ebx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-368h]
  char v16; // [rsp+28h] [rbp-360h]
  int v17; // [rsp+30h] [rbp-358h] BYREF
  HANDLE v18; // [rsp+38h] [rbp-350h] BYREF
  const wchar_t *v19; // [rsp+40h] [rbp-348h] BYREF
  __int64 v20; // [rsp+48h] [rbp-340h]
  __int64 v21; // [rsp+50h] [rbp-338h]
  _BYTE v22[672]; // [rsp+60h] [rbp-328h] BYREF
  _BYTE v23[64]; // [rsp+300h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  v21 = -2LL;
  v10 = *((_DWORD *)this + 54) | 4;
  v11 = 1104;
  if ( v10 != 4 )
    v11 = 1040;
  v18 = OpenProcess(v11, 1, a2);
  if ( (((unsigned __int64)v18 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v13 = Microsoft::Diagnostics::Utils::Os::DumpProcess(a2, &v18, *((unsigned int *)this + 54), a3, *(_QWORD *)a4);
    v17 = v13;
    if ( v13 < 0 )
    {
      v16 = 0;
      LOBYTE(v15) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v22,
        L"GetProcessDumpAction_DumpProcessFailed_0",
        0x400000000000LL,
        0LL,
        v15,
        v16);
      v19 = L"ScenarioId";
      v20 = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v22, v23, &v19, (char *)this + 16);
      v19 = L"ScenarioInstanceId";
      v20 = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v22, v23, &v19, (char *)a5 + 4);
      v19 = L"ErrorCode";
      v20 = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v22, v23, &v19, &v17);
      v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
              1);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          223LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v14);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
      v13 = v17;
    }
    if ( v13 >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v18);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v18);
      return (unsigned int)v13;
    }
  }
  else
  {
    if ( a6 )
    {
      if ( GetLastError() == 5 )
        Microsoft::Diagnostics::WideStringStream::AppendString(
          a6,
          L"Failed to open process: access denied\r\n",
          0x27uLL);
      else
        Microsoft::Diagnostics::WideStringStream::AppendString(a6, L"Failed to open process\r\n", 0x18uLL);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v18);
    return 0LL;
  }
}
