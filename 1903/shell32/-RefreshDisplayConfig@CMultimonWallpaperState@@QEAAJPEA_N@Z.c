/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003349C
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180030AE4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B5C94 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x180030BE8 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x180030C20 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180030C90 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180030E50 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180030F18 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180031484 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180078ABC (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DPA_Sort @ 0x180099350 (DPA_Sort.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A857C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  unsigned int v2; // edi
  bool *v3; // r15
  HDPA v5; // rax
  int v6; // eax
  int DisplayConfigBufferSizes; // esi
  unsigned __int64 v8; // rax
  DISPLAYCONFIG_PATH_INFO *v9; // r15
  unsigned __int64 v10; // rax
  DISPLAYCONFIG_MODE_INFO *v11; // rax
  DISPLAYCONFIG_MODE_INFO *v12; // r13
  LONG v13; // eax
  __int64 v14; // rdx
  HDSA v15; // rbx
  signed int v16; // r12d
  signed int v17; // eax
  struct _DSA **ItemPtr; // rax
  int j; // ebx
  struct _DSA *v20; // rcx
  int v21; // edx
  UINT32 *v22; // rax
  UINT32 *v23; // r12
  __int64 v24; // rax
  unsigned __int64 v25; // r15
  unsigned int v26; // edx
  unsigned int v27; // ecx
  unsigned int v28; // edx
  unsigned int v29; // ecx
  LONG v30; // edx
  HMONITOR v31; // rax
  HMONITOR v32; // rsi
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
  DISPLAYCONFIG_PATH_INFO *v59; // [rsp+50h] [rbp-B0h]
  HDSA hdsa; // [rsp+58h] [rbp-A8h] BYREF
  POINT pt; // [rsp+60h] [rbp-A0h]
  HMONITOR v62[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _DSA **v63; // [rsp+80h] [rbp-80h]
  bool *v64; // [rsp+88h] [rbp-78h]
  UINT32 numPathArrayElements; // [rsp+90h] [rbp-70h] BYREF
  UINT32 numModeInfoArrayElements[3]; // [rsp+94h] [rbp-6Ch] BYREF
  LPARAM dwData; // [rsp+A0h] [rbp-60h] BYREF
  int v68; // [rsp+A8h] [rbp-58h]
  int v69; // [rsp+ACh] [rbp-54h]
  HRGN hrgn; // [rsp+B0h] [rbp-50h]
  char v71; // [rsp+B8h] [rbp-48h]
  int v72; // [rsp+CCh] [rbp-34h]
  int v73; // [rsp+D0h] [rbp-30h]
  unsigned int v74; // [rsp+D8h] [rbp-28h]
  unsigned int i; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v76[3]; // [rsp+E4h] [rbp-1Ch] BYREF
  tagRECT rc; // [rsp+F0h] [rbp-10h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v79[134]; // [rsp+1A4h] [rbp+A4h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v80; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned int v81; // [rsp+644h] [rbp+544h]
  unsigned int v82; // [rsp+648h] [rbp+548h]

  v2 = 0;
  v64 = a2;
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
  v68 = v6;
  v69 = v6;
  v71 = 1;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes >= 0 )
  {
    v8 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v8 = -1LL;
    v9 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v59 = v9;
    v10 = (unsigned __int64)numModeInfoArrayElements[0] << 6;
    if ( !is_mul_ok(numModeInfoArrayElements[0], 0x40uLL) )
      v10 = -1LL;
    v11 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v9 && v11 )
    {
      v13 = QueryDisplayConfig(2u, &numPathArrayElements, v9, numModeInfoArrayElements, v11, 0LL);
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
            v63 = ItemPtr;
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
                    memset_0(&requestPacket.adapterId, 0, 0x19CuLL);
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
                        if ( !v26 )
                          goto LABEL_94;
                        v27 = *(UINT32 *)((char *)&v12->sourceMode.height + v25);
                        if ( !v27 )
                          goto LABEL_94;
                        v28 = v26 >> 1;
                        v29 = v27 >> 1;
                        if ( ((v59[v24].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
                        {
                          v30 = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + v25)
                              + v28;
                          pt.y = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v25)
                               + v29;
                          pt.x = v30;
                        }
                        else
                        {
                          v56 = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + v25)
                              + v29;
                          pt.y = *(UINT32 *)((char *)&v12->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v25)
                               + v28;
                          pt.x = v56;
                        }
                        v31 = MonitorFromPoint(pt, 0);
                        v62[0] = v31;
                        if ( !v31 )
                          goto LABEL_94;
                        if ( CMultimonWallpaperState::_GetEntryForMonitor((HDPA *)this, v31) )
                          goto LABEL_94;
                        v32 = v62[0];
                        GetMonitorRects(v62[0], &rc, 0);
                        v33 = v23[1] + 1;
                        *(tagRECT *)v62 = rc;
                        DisplayConfigBufferSizes = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                                                     (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                                                     v32,
                                                     (struct tagRECT *)v62,
                                                     v79,
                                                     v33);
                        if ( DisplayConfigBufferSizes < 0 )
                          goto LABEL_94;
                        memset_0(&v80.adapterId, 0, 0x3A0uLL);
                        v34 = (int)v23[3];
                        v80.size = 936;
                        v80.type = -7;
                        v80.adapterId = v59[v34].targetInfo.adapterId;
                        v80.id = *v23;
                        if ( DisplayConfigGetDeviceInfo(&v80) )
                          goto LABEL_94;
                        v35 = v82;
                        v36 = v82;
                        v37 = *(UINT32 *)((char *)&v12->sourceMode.width + v25);
                        v38 = v37;
                        v39 = *(UINT32 *)((char *)&v12->sourceMode.height + v25);
                        if ( v81 > v82 )
                          v36 = v81;
                        if ( v37 <= v39 )
                          v38 = *(UINT32 *)((char *)&v12->sourceMode.height + v25);
                        if ( v36 > v38 )
                        {
                          v40 = v82;
                          if ( v81 > v82 )
                            v40 = v81;
                        }
                        else
                        {
                          v40 = *(UINT32 *)((char *)&v12->sourceMode.height + v25);
                          if ( v37 > v39 )
                            v40 = *(UINT32 *)((char *)&v12->sourceMode.width + v25);
                        }
                        if ( v74 <= v40 )
                        {
                          v9 = v59;
                          v41 = v82;
                          if ( v81 > v82 )
                            v41 = v81;
                          if ( v41 > v38 )
                          {
                            if ( v81 > v82 )
                              v35 = v81;
                            v74 = v35;
                          }
                          else
                          {
                            if ( v37 > v39 )
                              v39 = v37;
                            v74 = v39;
                          }
                        }
                        else
                        {
LABEL_94:
                          v9 = v59;
                        }
                      }
                    }
                  }
                }
                ItemPtr = v63;
              }
              v15 = hdsa;
              v16 = i;
            }
            ++v16;
          }
          ClearAdapterInfo(&hdsa, 1);
        }
      }
    }
    else
    {
      DisplayConfigBufferSizes = -2147024882;
    }
    CZeroInitNew::operator delete(v9);
    CZeroInitNew::operator delete(v12);
    v3 = v64;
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
  if ( v72 <= 0 || (v43 = 1, v73 <= 0) )
    v43 = 0;
  v44 = v72 == 0;
  v45 = v72 < 0;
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
  v49 = v72 + v73;
  *((_DWORD *)this + 80) = v72 + v73;
  if ( *((_DWORD *)this + 81) >= v49 )
    *((_DWORD *)this + 81) = -1;
  if ( !v71 || (v50 = 1, !*((_BYTE *)this + 40)) )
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
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v76) < 0
      || v54 > v76[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v54);
      *v3 = 1;
    }
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v76) < 0
      || v74 > v76[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v74);
      *v3 = 1;
    }
  }
  if ( DisplayConfigBufferSizes >= 0 )
  {
    if ( *(_QWORD *)this )
      v2 = **(_DWORD **)this;
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", v2);
  }
  return (unsigned int)DisplayConfigBufferSizes;
}
