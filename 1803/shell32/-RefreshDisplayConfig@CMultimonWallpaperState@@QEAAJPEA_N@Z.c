/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180063D98
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180048880 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1804431AC (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180056624 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800566E0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x180056C38 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     DPA_Sort @ 0x180056D70 (DPA_Sort.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180063A84 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x180063CBC (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180064554 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800645D4 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  unsigned int v2; // edi
  bool *v3; // r15
  HDPA v5; // rax
  int v6; // eax
  int DisplayConfigBufferSizes; // esi
  unsigned __int64 v8; // rax
  DISPLAYCONFIG_PATH_INFO *v9; // r13
  unsigned __int64 v10; // rax
  DISPLAYCONFIG_MODE_INFO *v11; // rax
  DISPLAYCONFIG_MODE_INFO *v12; // r12
  LONG v13; // eax
  __int64 v14; // rdx
  HDSA v15; // rbx
  unsigned int v16; // r15d
  unsigned int v17; // eax
  struct _DSA **ItemPtr; // rax
  unsigned int j; // ebx
  struct _DSA *v20; // rcx
  unsigned int v21; // edx
  UINT32 *v22; // rax
  UINT32 *v23; // r15
  __int64 v24; // rax
  unsigned __int64 v25; // r8
  unsigned int v26; // edx
  unsigned int v27; // ecx
  unsigned int v28; // edx
  unsigned int v29; // ecx
  LONG v30; // edx
  HMONITOR v31; // rax
  HMONITOR v32; // r13
  unsigned int v33; // eax
  __int64 v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  HRGN v37; // rcx
  char v38; // al
  bool v39; // zf
  bool v40; // sf
  const unsigned __int16 *v41; // r8
  bool v42; // bl
  double v43; // xmm0_8
  int v44; // edx
  char v45; // cl
  int SystemMetrics; // ebx
  int v47; // eax
  int v48; // ecx
  unsigned int v49; // ebx
  LONG v51; // ecx
  int modeInfoArray; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  HDSA hdsa; // [rsp+50h] [rbp-B0h] BYREF
  POINT pt; // [rsp+58h] [rbp-A8h]
  DISPLAYCONFIG_PATH_INFO *v56; // [rsp+60h] [rbp-A0h]
  struct _DSA **v57; // [rsp+68h] [rbp-98h]
  bool *v58; // [rsp+70h] [rbp-90h]
  UINT32 numPathArrayElements; // [rsp+78h] [rbp-88h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+7Ch] [rbp-84h] BYREF
  LPARAM dwData; // [rsp+80h] [rbp-80h] BYREF
  int v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+8Ch] [rbp-74h]
  HRGN hrgn; // [rsp+90h] [rbp-70h]
  char v65; // [rsp+98h] [rbp-68h]
  int v66; // [rsp+ACh] [rbp-54h]
  int v67; // [rsp+B0h] [rbp-50h]
  unsigned int v68; // [rsp+B8h] [rbp-48h]
  unsigned int i; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v70; // [rsp+C8h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT v72; // [rsp+E0h] [rbp-20h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v73; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v74; // [rsp+104h] [rbp+4h]
  unsigned int v75; // [rsp+108h] [rbp+8h]
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v77[134]; // [rsp+1E4h] [rbp+E4h] BYREF

  v2 = 0;
  v58 = a2;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  memset_0(&dwData, 0, 0x40uLL);
  v5 = *(HDPA *)this;
  dwData = (LPARAM)this;
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  v62 = v6;
  v63 = v6;
  v65 = 1;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes >= 0 )
  {
    v8 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v8 = -1LL;
    v9 = (DISPLAYCONFIG_PATH_INFO *)operator new(v8, (const struct std::nothrow_t *)&std::nothrow);
    v56 = v9;
    v10 = (unsigned __int64)numModeInfoArrayElements << 6;
    if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
      v10 = -1LL;
    v11 = (DISPLAYCONFIG_MODE_INFO *)operator new(v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v9 && v11 )
    {
      v13 = QueryDisplayConfig(1u, &numPathArrayElements, v9, &numModeInfoArrayElements, v11, 0LL);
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
            ItemPtr = (struct _DSA **)g_pfn_DSA_GetItemPtr(v15, v16);
            v57 = ItemPtr;
            if ( ItemPtr )
            {
              for ( j = 0; ; ++j )
              {
                v20 = ItemPtr[2];
                v21 = v20 ? *(_DWORD *)v20 : 0;
                if ( j >= v21 )
                  break;
                v22 = (UINT32 *)g_pfn_DSA_GetItemPtr(v20, j);
                v23 = v22;
                if ( v22[1] != -1 )
                {
                  if ( *((_BYTE *)v22 + 8) )
                  {
                    memset_0(&requestPacket, 0, 0x1A4uLL);
                    requestPacket.size = 420;
                    requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
                    requestPacket.adapterId = v9[v23[3]].targetInfo.adapterId;
                    requestPacket.id = *v23;
                    if ( !DisplayConfigGetDeviceInfo(&requestPacket) )
                    {
                      v24 = (int)v23[3];
                      DisplayConfigBufferSizes = 0;
                      if ( v9[v24].sourceInfo.modeInfoIdx != -1 )
                      {
                        v25 = (unsigned __int64)v9[v24].sourceInfo.modeInfoIdx << 6;
                        v26 = *(UINT32 *)((char *)&v12->sourceMode.width + v25);
                        if ( v26 )
                        {
                          v27 = *(UINT32 *)((char *)&v12->sourceMode.height + v25);
                          if ( v27 )
                          {
                            v28 = v26 >> 1;
                            v29 = v27 >> 1;
                            if ( ((v9[v24].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
                            {
                              v30 = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                              + v25)
                                  + v28;
                              pt.y = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v25)
                                   + v29;
                              pt.x = v30;
                            }
                            else
                            {
                              v51 = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                              + v25)
                                  + v29;
                              pt.y = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v25)
                                   + v28;
                              pt.x = v51;
                            }
                            v31 = MonitorFromPoint(pt, 0);
                            v32 = v31;
                            if ( !v31
                              || CMultimonWallpaperState::_GetEntryForMonitor((HDPA *)this, v31)
                              || (GetMonitorRects(v32, &v72, 0),
                                  v33 = v23[1] + 1,
                                  rc = v72,
                                  DisplayConfigBufferSizes = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                                                               (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                                                               v32,
                                                               &rc,
                                                               (char *)v77,
                                                               v33),
                                  DisplayConfigBufferSizes < 0) )
                            {
                              v9 = v56;
                            }
                            else
                            {
                              memset_0(&v73, 0, 0x50uLL);
                              v34 = (int)v23[3];
                              v73.size = 80;
                              v9 = v56;
                              v73.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_PREFERRED_MODE;
                              v73.adapterId = v56[v34].targetInfo.adapterId;
                              v73.id = *v23;
                              if ( !DisplayConfigGetDeviceInfo(&v73) )
                              {
                                v35 = v75;
                                v36 = v75;
                                if ( v74 > v75 )
                                  v36 = v74;
                                if ( v68 <= v36 )
                                {
                                  if ( v74 > v75 )
                                    v35 = v74;
                                  v68 = v35;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                ItemPtr = v57;
              }
              v15 = hdsa;
              v16 = i;
            }
            ++v16;
          }
          ClearAdapterInfo(&hdsa, 1);
          v3 = v58;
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
  v37 = hrgn;
  *((_QWORD *)this + 4) = hrgn;
  hrgn = 0LL;
  if ( GetRgnBox(v37, &rc) != 3 )
  {
    *((_BYTE *)this + 40) = 1;
    CopyRect((LPRECT)this + 1, &rc);
    DeleteObject(*((HGDIOBJ *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( v66 <= 0 || (v38 = 1, v67 <= 0) )
    v38 = 0;
  v39 = v66 == 0;
  v40 = v66 < 0;
  v41 = L"PanoramaThreshold";
  *((_BYTE *)this + 305) = v38;
  v42 = !v40 && !v39;
  if ( v40 || v39 )
    v41 = L"PanoramaPortraitThreshold";
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", v41, &i) >= 0 && i )
  {
    v43 = (double)(int)i / 1000.0;
  }
  else if ( v42 )
  {
    v43 = DOUBLE_2_22;
  }
  else
  {
    v43 = DOUBLE_1_0;
  }
  *((double *)this + 39) = v43;
  v44 = v66 + v67;
  *((_DWORD *)this + 80) = v66 + v67;
  if ( *((_DWORD *)this + 81) >= v44 )
    *((_DWORD *)this + 81) = -1;
  if ( !v65 || (v45 = 1, !*((_BYTE *)this + 40)) )
    v45 = 0;
  *((_BYTE *)this + 304) = v44 != 0 ? v45 : 0;
  SystemMetrics = GetSystemMetrics(79);
  v47 = GetSystemMetrics(78);
  v48 = 78;
  if ( v47 <= SystemMetrics )
    v48 = 79;
  v49 = GetSystemMetrics(v48);
  if ( v3 )
  {
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v70) < 0
      || v49 > v70 )
    {
      i = v49;
      _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", 4u, &i, 4u);
      *v3 = 1;
    }
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", &v70) < 0 || v68 > v70 )
    {
      i = v68;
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
