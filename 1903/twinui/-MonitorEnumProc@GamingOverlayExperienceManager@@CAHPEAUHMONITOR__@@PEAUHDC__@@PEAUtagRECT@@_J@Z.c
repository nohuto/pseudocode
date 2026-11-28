/*
 * XREFs of ?MonitorEnumProc@GamingOverlayExperienceManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800AACC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180053DBC (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::MonitorEnumProc(
        HMONITOR hMonitor,
        HDC__ *hdc,
        tagRECT *lprc,
        __int64 lData)
{
  unsigned __int64 v5; // rdx
  std::wstring *v6; // rcx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // edx
  tagMONITORINFOEXW monitorInfo; // [rsp+20h] [rbp-69h] BYREF
  wchar_t deviceName[32]; // [rsp+90h] [rbp+7h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  monitorInfo.cbSize = 104;
  if ( !GetMonitorInfoW(hMonitor, (LPMONITORINFO)&monitorInfo) )
  {
    v11 = -2147467259;
    v12 = 2503;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v11);
    return v11;
  }
  memset_0(deviceName, 0, sizeof(deviceName));
  if ( wcscpy_s(deviceName, 0x20uLL, monitorInfo.szDevice) )
  {
    v11 = -2147024809;
    v12 = 2506;
    goto LABEL_18;
  }
  v6 = *(std::wstring **)(lData + 1064);
  if ( v6 == *(std::wstring **)(lData + 1072) )
  {
    std::vector<std::wstring>::_Reserve((std::vector<std::wstring> *)(lData + 1056), v5);
    v6 = *(std::wstring **)(lData + 1064);
  }
  std::wstring::wstring(v6, deviceName);
  *(_QWORD *)(lData + 1064) += 32LL;
  v7 = *(_DWORD *)(lData + 1080);
  if ( v7 == -1 )
  {
    *(_DWORD *)(lData + 1080) = 0;
    v7 = 0;
  }
  if ( !v7
    && (v8 = *(_DWORD *)(lData + 1100), v8 < monitorInfo.rcMonitor.right)
    && v8 >= monitorInfo.rcMonitor.left
    && (v9 = *(_DWORD *)(lData + 1104), v9 < monitorInfo.rcMonitor.bottom)
    && v9 >= monitorInfo.rcMonitor.top
    || v7 == (unsigned int)((__int64)(*(_QWORD *)(lData + 1064) - *(_QWORD *)(lData + 1056)) >> 5) - 1 )
  {
    *(tagRECT *)(lData + 1084) = monitorInfo.rcMonitor;
  }
  return 1LL;
}
