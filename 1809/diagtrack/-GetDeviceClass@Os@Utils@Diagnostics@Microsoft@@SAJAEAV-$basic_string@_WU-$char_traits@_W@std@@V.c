/*
 * XREFs of ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060CBC
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E064 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800DE19C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800ED524 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180113034 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802514D0 (-ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A8D4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@_W$0A@@std@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@0@_K@Z @ 0x18005D9A8 (--$make_unique@$$BY0A@_W$0A@@std@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceClass(char *a1)
{
  signed int v2; // eax
  __int64 result; // rax
  signed int v4; // eax
  const struct std::nothrow_t *v5; // rdx
  unsigned int v6; // ebx
  const char *v7; // r9
  unsigned __int64 v8; // r8
  const struct std::nothrow_t *v9; // rdx
  const struct std::nothrow_t *v10; // rdx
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
             (void *)0x28D,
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
      if ( DeviceFamily[0] && DeviceForm )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( DeviceFamily[0][v8] );
        std::wstring::assign(a1, DeviceFamily[0], v8);
        if ( DeviceForm )
          operator delete(DeviceForm, v9);
        if ( DeviceFamily[0] )
          operator delete(DeviceFamily[0], v9);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x294,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x80004005LL);
        if ( DeviceForm )
          operator delete(DeviceForm, v10);
        if ( DeviceFamily[0] )
          operator delete(DeviceFamily[0], v10);
        result = 2147500037LL;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x292,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)v4);
      if ( DeviceForm )
        operator delete(DeviceForm, v5);
      if ( DeviceFamily[0] )
        operator delete(DeviceFamily[0], v5);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x29A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v7);
  }
  return result;
}
