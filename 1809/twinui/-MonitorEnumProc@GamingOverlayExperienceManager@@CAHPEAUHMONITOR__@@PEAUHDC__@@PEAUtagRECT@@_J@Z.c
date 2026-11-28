/*
 * XREFs of ?MonitorEnumProc@GamingOverlayExperienceManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1802368D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18012A860 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x18023D980 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::MonitorEnumProc(HMONITOR a1, HDC a2, LPRECT a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v8; // rcx
  int v9; // eax
  LONG v10; // ecx
  LONG v11; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-69h] BYREF
  wchar_t Source[36]; // [rsp+48h] [rbp-41h] BYREF
  wchar_t Destination[32]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  mi.cbSize = 104;
  if ( !GetMonitorInfoW(a1, &mi) )
  {
    v5 = -2147467259;
    v6 = 2501LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v5);
    return v5;
  }
  memset_0(Destination, 0, sizeof(Destination));
  if ( wcscpy_s(Destination, 0x20uLL, Source) )
  {
    v5 = -2147024809;
    v6 = 2504LL;
    goto LABEL_3;
  }
  v8 = *(_QWORD **)(a4 + 1064);
  if ( v8 == *(_QWORD **)(a4 + 1072) )
  {
    std::vector<std::wstring>::_Reserve(a4 + 1056);
    v8 = *(_QWORD **)(a4 + 1064);
  }
  std::wstring::wstring(v8, Destination);
  *(_QWORD *)(a4 + 1064) += 32LL;
  v9 = *(_DWORD *)(a4 + 1080);
  if ( v9 == -1 )
  {
    *(_DWORD *)(a4 + 1080) = 0;
    v9 = 0;
  }
  if ( !v9
    && (v10 = *(_DWORD *)(a4 + 1100), v10 < mi.rcMonitor.right)
    && v10 >= mi.rcMonitor.left
    && (v11 = *(_DWORD *)(a4 + 1104), v11 < mi.rcMonitor.bottom)
    && v11 >= mi.rcMonitor.top
    || v9 == (unsigned int)((__int64)(*(_QWORD *)(a4 + 1064) - *(_QWORD *)(a4 + 1056)) >> 5) - 1 )
  {
    *(RECT *)(a4 + 1084) = mi.rcMonitor;
  }
  return 1LL;
}
