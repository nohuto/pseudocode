/*
 * XREFs of ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180051B54
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F0D8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D0734 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E2878 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800F2A50 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18027C080 (-ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800405C4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@_W$0A@@std@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@0@_K@Z @ 0x18004E9EC (--$make_unique@$$BY0A@_W$0A@@std@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceClass(char *a1)
{
  signed int v2; // eax
  __int64 result; // rax
  signed int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  unsigned __int64 v7; // r8
  PWSTR DeviceFamily[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD pulDeviceFormBufferSize; // [rsp+48h] [rbp+10h] BYREF
  DWORD pulDeviceFamilyBufferSize; // [rsp+50h] [rbp+18h] BYREF
  PWSTR DeviceForm; // [rsp+58h] [rbp+20h] BYREF

  DeviceFamily[1] = (PWSTR)-2LL;
  pulDeviceFamilyBufferSize = 0;
  pulDeviceFormBufferSize = 0;
  v2 = RtlConvertDeviceFamilyInfoToString(&pulDeviceFamilyBufferSize, &pulDeviceFormBufferSize, 0LL, 0LL);
  if ( v2 != -1073741789 && v2 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x26F,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)v2);
  try
  {
    std::make_unique<wchar_t [0],0>(DeviceFamily, pulDeviceFamilyBufferSize);
    std::make_unique<wchar_t [0],0>(&DeviceForm, pulDeviceFormBufferSize);
    v4 = RtlConvertDeviceFamilyInfoToString(
           &pulDeviceFamilyBufferSize,
           &pulDeviceFormBufferSize,
           DeviceFamily[0],
           DeviceForm);
    if ( v4 >= 0 )
    {
      if ( !DeviceFamily[0] || DeviceForm )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( DeviceFamily[0][v7] );
        std::wstring::assign(a1, DeviceFamily[0], v7);
        if ( DeviceForm )
          operator delete(DeviceForm);
        if ( DeviceFamily[0] )
          operator delete(DeviceFamily[0]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x277,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x80004005LL);
        if ( DeviceForm )
          operator delete(DeviceForm);
        if ( DeviceFamily[0] )
          operator delete(DeviceFamily[0]);
        result = 2147500037LL;
      }
    }
    else
    {
      v5 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x275,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)v4);
      if ( DeviceForm )
        operator delete(DeviceForm);
      if ( DeviceFamily[0] )
        operator delete(DeviceFamily[0]);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x27D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v6);
  }
  return result;
}
