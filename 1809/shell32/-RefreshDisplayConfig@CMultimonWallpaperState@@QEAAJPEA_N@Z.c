/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800612A8
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800839B4 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180085B50 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     DPA_Sort @ 0x180030300 (DPA_Sort.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180030440 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180030508 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180085C54 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18009EF98 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800A1300 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x1800C50E0 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1800CA8FC (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  unsigned int v2; // edi
  bool *v3; // r15
  int *v5; // rax
  int v6; // eax
  int DisplayConfigBufferSizes; // esi
  unsigned __int64 v8; // rax
  DISPLAYCONFIG_PATH_INFO *v9; // rbx
  unsigned __int64 v10; // rax
  DISPLAYCONFIG_MODE_INFO *v11; // rax
  DISPLAYCONFIG_MODE_INFO *v12; // r13
  LONG v13; // eax
  __int64 v14; // rdx
  HDSA v15; // rbx
  unsigned int v16; // r15d
  unsigned int v17; // eax
  PVOID v18; // rcx
  DISPLAYCONFIG_PATH_INFO *v19; // rbx
  unsigned int j; // eax
  struct _DSA *v21; // rcx
  unsigned int v22; // edx
  UINT32 *v23; // rax
  UINT32 *v24; // r12
  __int64 v25; // rax
  unsigned __int64 v26; // r15
  unsigned int v27; // edx
  unsigned int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // ecx
  LONG v31; // edx
  HMONITOR v32; // rax
  unsigned int v33; // eax
  __int64 v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // r9d
  unsigned int v38; // r10d
  unsigned int v39; // edx
  unsigned int v40; // eax
  unsigned int v41; // eax
  HRGN v42; // rcx
  char v43; // al
  bool v44; // zf
  bool v45; // sf
  const unsigned __int16 *v46; // r8
  bool v47; // bl
  double v48; // xmm0_8
  int v49; // edx
  char v50; // cl
  int SystemMetrics; // ebx
  int v52; // eax
  int v53; // ecx
  unsigned int v54; // ebx
  LONG v56; // ecx
  int modeInfoArray; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  unsigned int v59; // [rsp+50h] [rbp-B0h]
  HDSA hdsa; // [rsp+58h] [rbp-A8h] BYREF
  POINT pt; // [rsp+60h] [rbp-A0h]
  DISPLAYCONFIG_PATH_INFO *v62; // [rsp+68h] [rbp-98h]
  HMONITOR v63; // [rsp+70h] [rbp-90h]
  PVOID ItemPtr; // [rsp+78h] [rbp-88h]
  bool *v65; // [rsp+80h] [rbp-80h]
  UINT32 numPathArrayElements; // [rsp+88h] [rbp-78h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+8Ch] [rbp-74h] BYREF
  LPARAM dwData; // [rsp+90h] [rbp-70h] BYREF
  int v69; // [rsp+98h] [rbp-68h]
  int v70; // [rsp+9Ch] [rbp-64h]
  HRGN hrgn; // [rsp+A0h] [rbp-60h]
  char v72; // [rsp+A8h] [rbp-58h]
  int v73; // [rsp+BCh] [rbp-44h]
  int v74; // [rsp+C0h] [rbp-40h]
  unsigned int v75; // [rsp+C8h] [rbp-38h]
  unsigned int i; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v77; // [rsp+D8h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v79; // [rsp+F0h] [rbp-10h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v81[134]; // [rsp+1A4h] [rbp+A4h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v82; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned int v83; // [rsp+644h] [rbp+544h]
  unsigned int v84; // [rsp+648h] [rbp+548h]

  v2 = 0;
  v65 = a2;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  memset_0(&dwData, 0, 0x40uLL);
  v5 = *(int **)this;
  dwData = (LPARAM)this;
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  v69 = v6;
  v70 = v6;
  v72 = 1;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, &numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes >= 0 )
  {
    v8 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v8 = -1LL;
    v9 = (DISPLAYCONFIG_PATH_INFO *)operator new(v8, (const struct std::nothrow_t *)&std::nothrow);
    v62 = v9;
    v10 = (unsigned __int64)numModeInfoArrayElements << 6;
    if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
      v10 = -1LL;
    v11 = (DISPLAYCONFIG_MODE_INFO *)operator new(v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v9 && v11 )
    {
      v13 = QueryDisplayConfig(2u, &numPathArrayElements, v9, &numModeInfoArrayElements, v11, 0LL);
      DisplayConfigBufferSizes = v13;
      if ( v13 > 0 )
        DisplayConfigBufferSizes = (unsigned __int16)v13 | 0x80070000;
      if ( DisplayConfigBufferSizes < 0 )
      {
        if ( EnumDisplayMonitors(0LL, 0LL, CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc, (LPARAM)&dwData) )
          DisplayConfigBufferSizes = 0;
      }
      else
      {
        hdsa = 0LL;
        CDSA_Base<_AdapterInfo>::Create(&hdsa);
        DisplayConfigBufferSizes = _BuildDisplayIndex(
                                     (__int64)v9,
                                     v14,
                                     numPathArrayElements,
                                     &hdsa,
                                     modeInfoArray,
                                     currentTopologyId,
                                     1,
                                     0LL,
                                     0LL);
        if ( DisplayConfigBufferSizes >= 0 )
        {
          v15 = hdsa;
          DisplayConfigBufferSizes = -2147467259;
          v16 = 0;
          for ( i = 0; ; i = v16 )
          {
            v17 = v15 ? *(_DWORD *)v15 : 0;
            if ( v16 >= v17 )
              break;
            ItemPtr = g_pfn_DSA_GetItemPtr(v15, v16);
            v18 = ItemPtr;
            if ( ItemPtr )
            {
              v19 = v62;
              for ( j = 0; ; j = v59 + 1 )
              {
                v21 = (struct _DSA *)*((_QWORD *)v18 + 2);
                v59 = j;
                v22 = v21 ? *(_DWORD *)v21 : 0;
                if ( j >= v22 )
                  break;
                v23 = (UINT32 *)g_pfn_DSA_GetItemPtr(v21, j);
                v24 = v23;
                if ( v23[1] != -1 )
                {
                  if ( *((_BYTE *)v23 + 8) )
                  {
                    memset_0(&requestPacket, 0, 0x1A4uLL);
                    requestPacket.size = 420;
                    requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
                    requestPacket.adapterId = v19[v24[3]].targetInfo.adapterId;
                    requestPacket.id = *v24;
                    if ( !DisplayConfigGetDeviceInfo(&requestPacket) )
                    {
                      v25 = (int)v24[3];
                      DisplayConfigBufferSizes = 0;
                      if ( v19[v25].sourceInfo.modeInfoIdx != -1 )
                      {
                        v26 = (unsigned __int64)v19[v25].sourceInfo.modeInfoIdx << 6;
                        v27 = *(UINT32 *)((char *)&v12->sourceMode.width + v26);
                        if ( v27 )
                        {
                          v28 = *(UINT32 *)((char *)&v12->sourceMode.height + v26);
                          if ( v28 )
                          {
                            v29 = v27 >> 1;
                            v30 = v28 >> 1;
                            if ( ((v19[v25].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
                            {
                              v31 = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                              + v26)
                                  + v29;
                              pt.y = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v26)
                                   + v30;
                              pt.x = v31;
                            }
                            else
                            {
                              v56 = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                              + v26)
                                  + v30;
                              pt.y = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v26)
                                   + v29;
                              pt.x = v56;
                            }
                            v32 = MonitorFromPoint(pt, 0);
                            v63 = v32;
                            if ( v32 )
                            {
                              if ( !CMultimonWallpaperState::_GetEntryForMonitor(this, v32) )
                              {
                                GetMonitorRects(v63, &v79, 0);
                                v33 = v24[1] + 1;
                                rc = v79;
                                DisplayConfigBufferSizes = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                                                             (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                                                             v63,
                                                             &rc,
                                                             v81,
                                                             v33);
                                if ( DisplayConfigBufferSizes >= 0 )
                                {
                                  memset_0(&v82, 0, 0x3A4uLL);
                                  v34 = (int)v24[3];
                                  v82.size = 932;
                                  v82.type = -7;
                                  v82.adapterId = v19[v34].targetInfo.adapterId;
                                  v82.id = *v24;
                                  if ( !DisplayConfigGetDeviceInfo(&v82) )
                                  {
                                    v35 = v84;
                                    v36 = v84;
                                    v37 = *(UINT32 *)((char *)&v12->sourceMode.width + v26);
                                    v38 = v37;
                                    v39 = *(UINT32 *)((char *)&v12->sourceMode.height + v26);
                                    if ( v83 > v84 )
                                      v36 = v83;
                                    if ( v37 <= v39 )
                                      v38 = *(UINT32 *)((char *)&v12->sourceMode.height + v26);
                                    if ( v36 > v38 )
                                    {
                                      v40 = v84;
                                      if ( v83 > v84 )
                                        v40 = v83;
                                    }
                                    else
                                    {
                                      v40 = *(UINT32 *)((char *)&v12->sourceMode.height + v26);
                                      if ( v37 > v39 )
                                        v40 = *(UINT32 *)((char *)&v12->sourceMode.width + v26);
                                    }
                                    if ( v75 <= v40 )
                                    {
                                      v41 = v84;
                                      if ( v83 > v84 )
                                        v41 = v83;
                                      if ( v41 > v38 )
                                      {
                                        if ( v83 > v84 )
                                          v35 = v83;
                                        v75 = v35;
                                      }
                                      else
                                      {
                                        if ( v37 > v39 )
                                          v39 = *(UINT32 *)((char *)&v12->sourceMode.width + v26);
                                        v75 = v39;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v18 = ItemPtr;
              }
              v15 = hdsa;
              v16 = i;
            }
            ++v16;
          }
          ClearAdapterInfo(&hdsa, 1);
          v9 = v62;
          v3 = v65;
        }
      }
    }
    else
    {
      DisplayConfigBufferSizes = -2147024882;
    }
    CZeroInitNew::operator delete(v9);
    CZeroInitNew::operator delete(v12);
  }
  if ( *(_QWORD *)this )
    g_pfn_DPA_Sort(*(HDPA *)this, CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort, 0LL);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  v42 = hrgn;
  *((_QWORD *)this + 4) = hrgn;
  hrgn = 0LL;
  if ( GetRgnBox(v42, &rc) != 3 )
  {
    *((_BYTE *)this + 40) = 1;
    CopyRect((LPRECT)this + 1, &rc);
    DeleteObject(*((HGDIOBJ *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( v73 <= 0 || (v43 = 1, v74 <= 0) )
    v43 = 0;
  v44 = v73 == 0;
  v45 = v73 < 0;
  v46 = L"PanoramaThreshold";
  *((_BYTE *)this + 305) = v43;
  v47 = !v45 && !v44;
  if ( v45 || v44 )
    v46 = L"PanoramaPortraitThreshold";
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", v46, &i) >= 0 && i )
  {
    v48 = (double)(int)i / 1000.0;
  }
  else if ( v47 )
  {
    v48 = DOUBLE_2_22;
  }
  else
  {
    v48 = DOUBLE_1_0;
  }
  *((double *)this + 39) = v48;
  v49 = v73 + v74;
  *((_DWORD *)this + 80) = v73 + v74;
  if ( *((_DWORD *)this + 81) >= v49 )
    *((_DWORD *)this + 81) = -1;
  if ( !v72 || (v50 = 1, !*((_BYTE *)this + 40)) )
    v50 = 0;
  *((_BYTE *)this + 304) = v49 != 0 ? v50 : 0;
  SystemMetrics = GetSystemMetrics(79);
  v52 = GetSystemMetrics(78);
  v53 = 78;
  if ( v52 <= SystemMetrics )
    v53 = 79;
  v54 = GetSystemMetrics(v53);
  if ( v3 )
  {
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v77) < 0
      || v54 > v77 )
    {
      i = v54;
      _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", 4u, &i, 4u);
      *v3 = 1;
    }
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", &v77) < 0 || v75 > v77 )
    {
      i = v75;
      _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", 4u, &i, 4u);
      *v3 = 1;
    }
  }
  if ( DisplayConfigBufferSizes >= 0 )
  {
    if ( *(_QWORD *)this )
      v2 = **(_DWORD **)this;
    i = v2;
    _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", 4u, &i, 4u);
  }
  return (unsigned int)DisplayConfigBufferSizes;
}
