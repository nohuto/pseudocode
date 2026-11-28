/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18007CA88
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008BE38 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18008C184 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18007AB88 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007D0BC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x18008C28C (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180096958 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180096A24 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     DPA_Sort @ 0x180099600 (DPA_Sort.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x1800AA5D0 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x1800AFCD4 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1800B81A4 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BF114 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(int **this, bool *a2)
{
  bool *v2; // r15
  unsigned int v4; // edi
  int v5; // eax
  int DisplayConfigBufferSizes; // esi
  unsigned __int64 v7; // rax
  DISPLAYCONFIG_PATH_INFO *v8; // rbx
  unsigned __int64 v9; // rax
  DISPLAYCONFIG_MODE_INFO *v10; // rax
  DISPLAYCONFIG_MODE_INFO *v11; // r13
  LONG v12; // eax
  int v13; // edx
  __int64 v14; // rdx
  signed int v15; // r15d
  HDSA v16; // rbx
  signed int v17; // eax
  struct _DSA **ItemPtr; // rax
  int i; // ebx
  struct _DSA *v20; // rcx
  UINT32 *v21; // rax
  UINT32 *v22; // r12
  unsigned __int64 v23; // r15
  unsigned int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // edx
  unsigned int v27; // ecx
  HMONITOR v28; // rax
  HMONITOR v29; // rsi
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // r9d
  unsigned int v33; // edx
  unsigned int v34; // r10d
  unsigned int v35; // eax
  unsigned int v36; // eax
  HRGN v37; // rcx
  char v38; // al
  bool v39; // bl
  const unsigned __int16 *v40; // r8
  double v41; // xmm0_8
  int v42; // edx
  char v43; // cl
  int SystemMetrics; // ebx
  int v45; // eax
  int v46; // ecx
  unsigned int v47; // ebx
  int modeInfoArray; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  HDSA hdsa; // [rsp+50h] [rbp-B0h] BYREF
  POINT pt; // [rsp+58h] [rbp-A8h]
  DISPLAYCONFIG_PATH_INFO *v53; // [rsp+60h] [rbp-A0h]
  HMONITOR v54[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _DSA **v55; // [rsp+80h] [rbp-80h]
  bool *v56; // [rsp+88h] [rbp-78h]
  UINT32 numPathArrayElements; // [rsp+90h] [rbp-70h] BYREF
  UINT32 numModeInfoArrayElements[3]; // [rsp+94h] [rbp-6Ch] BYREF
  LPARAM dwData; // [rsp+A0h] [rbp-60h] BYREF
  int v60; // [rsp+A8h] [rbp-58h]
  int v61; // [rsp+ACh] [rbp-54h]
  HRGN hrgn; // [rsp+B0h] [rbp-50h]
  char v63; // [rsp+B8h] [rbp-48h]
  int v64; // [rsp+CCh] [rbp-34h]
  int v65; // [rsp+D0h] [rbp-30h]
  unsigned int v66; // [rsp+D8h] [rbp-28h]
  unsigned int v67; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v68[3]; // [rsp+E4h] [rbp-1Ch] BYREF
  tagRECT rc; // [rsp+F0h] [rbp-10h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v71[134]; // [rsp+1A4h] [rbp+A4h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v72; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v73[896]; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v74; // [rsp+644h] [rbp+544h]
  unsigned int v75; // [rsp+648h] [rbp+548h]

  v2 = a2;
  v56 = a2;
  v4 = 0;
  if ( a2 )
    *a2 = 0;
  memset_0(&dwData, 0, 0x40uLL);
  dwData = (LPARAM)this;
  if ( *this )
    v5 = **this;
  else
    v5 = 0;
  v60 = v5;
  v61 = v5;
  v63 = 1;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes >= 0 )
  {
    v7 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v7 = -1LL;
    v8 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v53 = v8;
    v9 = (unsigned __int64)numModeInfoArrayElements[0] << 6;
    if ( !is_mul_ok(numModeInfoArrayElements[0], 0x40uLL) )
      v9 = -1LL;
    v10 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v8 && v10 )
    {
      v12 = QueryDisplayConfig(2u, &numPathArrayElements, v8, numModeInfoArrayElements, v10, 0LL);
      DisplayConfigBufferSizes = v12;
      if ( v12 > 0 )
        DisplayConfigBufferSizes = (unsigned __int16)v12 | 0x80070000;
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
                                     (_DWORD)v8,
                                     v13,
                                     numPathArrayElements,
                                     (unsigned int)&hdsa,
                                     modeInfoArray,
                                     currentTopologyId,
                                     1,
                                     0LL,
                                     0LL);
        if ( DisplayConfigBufferSizes >= 0 )
        {
          DisplayConfigBufferSizes = -2147467259;
          v15 = 0;
          v67 = 0;
          v16 = hdsa;
          while ( 1 )
          {
            v17 = v16 ? *(_DWORD *)v16 : 0;
            if ( v15 >= v17 )
              break;
            ItemPtr = (struct _DSA **)g_pfn_DSA_GetItemPtr(v16, v15);
            v55 = ItemPtr;
            if ( ItemPtr )
            {
              for ( i = 0; ; ++i )
              {
                v20 = ItemPtr[2];
                v14 = v20 ? *(unsigned int *)v20 : 0LL;
                if ( i >= (int)v14 )
                  break;
                v21 = (UINT32 *)g_pfn_DSA_GetItemPtr(v20, i);
                v22 = v21;
                if ( v21[1] != -1 )
                {
                  if ( *((_BYTE *)v21 + 8) )
                  {
                    memset_0(&requestPacket.adapterId, 0, 0x19CuLL);
                    requestPacket.size = 420;
                    requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
                    requestPacket.adapterId = v53[v22[3]].targetInfo.adapterId;
                    requestPacket.id = *v22;
                    if ( !DisplayConfigGetDeviceInfo(&requestPacket) )
                    {
                      DisplayConfigBufferSizes = 0;
                      if ( v53[v22[3]].sourceInfo.modeInfoIdx != -1 )
                      {
                        v23 = (unsigned __int64)v53[v22[3]].sourceInfo.modeInfoIdx << 6;
                        v24 = *(UINT32 *)((char *)&v11->sourceMode.width + v23);
                        if ( v24 )
                        {
                          v25 = *(UINT32 *)((char *)&v11->sourceMode.height + v23);
                          if ( v25 )
                          {
                            v26 = v24 >> 1;
                            v27 = v25 >> 1;
                            if ( ((v53[v22[3]].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
                            {
                              pt.x = *(UINT32 *)((char *)&v11->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                               + v23)
                                   + v26;
                              pt.y = *(UINT32 *)((char *)&v11->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v23)
                                   + v27;
                            }
                            else
                            {
                              pt.x = *(UINT32 *)((char *)&v11->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                               + v23)
                                   + v27;
                              pt.y = *(UINT32 *)((char *)&v11->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v23)
                                   + v26;
                            }
                            v28 = MonitorFromPoint(pt, 0);
                            v54[0] = v28;
                            if ( v28 )
                            {
                              if ( !CMultimonWallpaperState::_GetEntryForMonitor((CMultimonWallpaperState *)this, v28) )
                              {
                                v29 = v54[0];
                                GetMonitorRects(v54[0], &rc, 0);
                                *(tagRECT *)v54 = rc;
                                DisplayConfigBufferSizes = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                                                             (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                                                             v29,
                                                             (struct tagRECT *)v54,
                                                             v71,
                                                             v22[1] + 1);
                                if ( DisplayConfigBufferSizes >= 0 )
                                {
                                  memset_0(v73, 0, 0x398uLL);
                                  v72.size = 940;
                                  v72.type = -7;
                                  v72.adapterId = v53[v22[3]].targetInfo.adapterId;
                                  v72.id = *v22;
                                  if ( !DisplayConfigGetDeviceInfo(&v72) )
                                  {
                                    v30 = v75;
                                    v31 = v75;
                                    if ( v74 > v75 )
                                      v31 = v74;
                                    v32 = *(UINT32 *)((char *)&v11->sourceMode.width + v23);
                                    v33 = *(UINT32 *)((char *)&v11->sourceMode.height + v23);
                                    v34 = v32;
                                    if ( v32 <= v33 )
                                      v34 = *(UINT32 *)((char *)&v11->sourceMode.height + v23);
                                    if ( v31 > v34 )
                                    {
                                      v35 = v75;
                                      if ( v74 > v75 )
                                        v35 = v74;
                                    }
                                    else
                                    {
                                      v35 = *(UINT32 *)((char *)&v11->sourceMode.height + v23);
                                      if ( v32 > v33 )
                                        v35 = *(UINT32 *)((char *)&v11->sourceMode.width + v23);
                                    }
                                    if ( v66 <= v35 )
                                    {
                                      v36 = v75;
                                      if ( v74 > v75 )
                                        v36 = v74;
                                      if ( v36 > v34 )
                                      {
                                        if ( v74 > v75 )
                                          v30 = v74;
                                        v66 = v30;
                                      }
                                      else
                                      {
                                        if ( v32 > v33 )
                                          v33 = *(UINT32 *)((char *)&v11->sourceMode.width + v23);
                                        v66 = v33;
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
                ItemPtr = v55;
              }
              v16 = hdsa;
              v15 = v67;
            }
            v67 = ++v15;
          }
          LOBYTE(v14) = 1;
          ClearAdapterInfo(&hdsa, v14);
          v8 = v53;
          v2 = v56;
        }
      }
    }
    else
    {
      DisplayConfigBufferSizes = -2147024882;
    }
    CZeroInitNew::operator delete(v8);
    CZeroInitNew::operator delete(v11);
  }
  if ( *this )
    g_pfn_DPA_Sort((HDPA)*this, CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort, 0LL);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(this + 1));
  v37 = hrgn;
  this[4] = (int *)hrgn;
  hrgn = 0LL;
  if ( GetRgnBox(v37, &rc) != 3 )
  {
    *((_BYTE *)this + 40) = 1;
    CopyRect((LPRECT)this + 1, &rc);
    DeleteObject(this[4]);
    this[4] = 0LL;
  }
  if ( v64 <= 0 || (v38 = 1, v65 <= 0) )
    v38 = 0;
  *((_BYTE *)this + 305) = v38;
  v39 = v64 > 0;
  v40 = L"PanoramaThreshold";
  if ( v64 <= 0 )
    v40 = L"PanoramaPortraitThreshold";
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", v40, &v67) >= 0 && v67 )
  {
    v41 = (double)(int)v67 / 1000.0;
  }
  else if ( v39 )
  {
    v41 = DOUBLE_2_22;
  }
  else
  {
    v41 = DOUBLE_1_0;
  }
  *((double *)this + 39) = v41;
  v42 = v64 + v65;
  *((_DWORD *)this + 80) = v64 + v65;
  if ( *((_DWORD *)this + 81) >= v42 )
    *((_DWORD *)this + 81) = -1;
  if ( !v63 || (v43 = 1, !*((_BYTE *)this + 40)) )
    v43 = 0;
  *((_BYTE *)this + 304) = v42 != 0 ? v43 : 0;
  SystemMetrics = GetSystemMetrics(79);
  v45 = GetSystemMetrics(78);
  v46 = 78;
  if ( v45 <= SystemMetrics )
    v46 = 79;
  v47 = GetSystemMetrics(v46);
  if ( v2 )
  {
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v68) < 0
      || v47 > v68[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v47);
      *v2 = 1;
    }
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v68) < 0
      || v66 > v68[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v66);
      *v2 = 1;
    }
  }
  if ( DisplayConfigBufferSizes >= 0 )
  {
    if ( *this )
      v4 = **this;
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", v4);
  }
  return (unsigned int)DisplayConfigBufferSizes;
}
