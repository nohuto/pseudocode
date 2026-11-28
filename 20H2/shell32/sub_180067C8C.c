/*
 * XREFs of sub_180067C8C @ 0x180067C8C
 * Callers:
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_180092DE0 @ 0x180092DE0 (sub_180092DE0.c)
 * Callees:
 *     sub_1800638BC @ 0x1800638BC (sub_1800638BC.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_180069400 @ 0x180069400 (sub_180069400.c)
 *     sub_180069434 @ 0x180069434 (sub_180069434.c)
 *     sub_180069500 @ 0x180069500 (sub_180069500.c)
 *     sub_180069CA4 @ 0x180069CA4 (sub_180069CA4.c)
 *     sub_180069E70 @ 0x180069E70 (sub_180069E70.c)
 *     sub_180069EE0 @ 0x180069EE0 (sub_180069EE0.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180067C8C(int **a1, _BYTE *a2)
{
  _BYTE *v2; // r15
  unsigned int v4; // edi
  int v5; // eax
  int DisplayConfigBufferSizes; // esi
  __int64 v7; // rax
  DISPLAYCONFIG_PATH_INFO *v8; // rbx
  unsigned __int64 v9; // rax
  DISPLAYCONFIG_MODE_INFO *v10; // rax
  DISPLAYCONFIG_MODE_INFO *v11; // r13
  LONG v12; // eax
  int v13; // edx
  __int64 v14; // rdx
  int v15; // r15d
  _DWORD *v16; // rbx
  int v17; // eax
  __int64 v18; // rax
  int i; // ebx
  unsigned int *v20; // rcx
  __int64 v21; // rax
  UINT32 *v22; // r12
  unsigned __int64 v23; // r15
  unsigned int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // edx
  unsigned int v27; // ecx
  HMONITOR v28; // rax
  __int64 v29; // rsi
  int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // r9d
  unsigned int v33; // edx
  unsigned int v34; // r10d
  unsigned int v35; // eax
  unsigned int v36; // eax
  HRGN v37; // rcx
  char v38; // al
  bool v39; // bl
  const wchar_t *v40; // r8
  double v41; // xmm0_8
  int v42; // edx
  char v43; // cl
  int SystemMetrics; // ebx
  int v45; // eax
  int v46; // ecx
  unsigned int v47; // ebx
  int modeInfoArray; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  _DWORD *v51; // [rsp+50h] [rbp-B0h] BYREF
  POINT pt; // [rsp+58h] [rbp-A8h]
  DISPLAYCONFIG_PATH_INFO *v53; // [rsp+60h] [rbp-A0h]
  tagRECT v54; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h]
  _BYTE *v56; // [rsp+88h] [rbp-78h]
  UINT32 numPathArrayElements; // [rsp+90h] [rbp-70h] BYREF
  UINT32 numModeInfoArrayElements[3]; // [rsp+94h] [rbp-6Ch] BYREF
  LPARAM dwData[8]; // [rsp+A0h] [rbp-60h] BYREF
  int v60; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v61[3]; // [rsp+E4h] [rbp-1Ch] BYREF
  tagRECT rc; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD requestPacket[54]; // [rsp+100h] [rbp+0h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v64; // [rsp+2B0h] [rbp+1B0h] BYREF
  _DWORD v65[230]; // [rsp+2C4h] [rbp+1C4h] BYREF

  v2 = a2;
  v56 = a2;
  v4 = 0;
  if ( a2 )
    *a2 = 0;
  memset(dwData, 0, sizeof(dwData));
  dwData[0] = (LPARAM)a1;
  if ( *a1 )
    v5 = **a1;
  else
    v5 = 0;
  LODWORD(dwData[1]) = v5;
  HIDWORD(dwData[1]) = v5;
  LOBYTE(dwData[3]) = 1;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes >= 0 )
  {
    v7 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v7 = -1LL;
    v8 = (DISPLAYCONFIG_PATH_INFO *)sub_180112360(v7, &unk_1806D9678);
    v53 = v8;
    v9 = (unsigned __int64)numModeInfoArrayElements[0] << 6;
    if ( !is_mul_ok(numModeInfoArrayElements[0], 0x40uLL) )
      v9 = -1LL;
    v10 = (DISPLAYCONFIG_MODE_INFO *)sub_180112360(v9, &unk_1806D9678);
    v11 = v10;
    if ( v8 && v10 )
    {
      v12 = QueryDisplayConfig(2u, &numPathArrayElements, v8, numModeInfoArrayElements, v10, 0LL);
      DisplayConfigBufferSizes = v12;
      if ( v12 > 0 )
        DisplayConfigBufferSizes = (unsigned __int16)v12 | 0x80070000;
      if ( DisplayConfigBufferSizes < 0 )
      {
        if ( EnumDisplayMonitors(0LL, 0LL, sub_1804E3460, (LPARAM)dwData) )
          DisplayConfigBufferSizes = 0;
      }
      else
      {
        v51 = 0LL;
        sub_180069EE0(&v51);
        DisplayConfigBufferSizes = sub_180069500(
                                     (_DWORD)v8,
                                     v13,
                                     numPathArrayElements,
                                     (unsigned int)&v51,
                                     modeInfoArray,
                                     currentTopologyId,
                                     1,
                                     0LL,
                                     0LL);
        if ( DisplayConfigBufferSizes >= 0 )
        {
          DisplayConfigBufferSizes = -2147467259;
          v15 = 0;
          v60 = 0;
          v16 = v51;
          while ( 1 )
          {
            v17 = v16 ? *v16 : 0;
            if ( v15 >= v17 )
              break;
            v18 = sub_1800A0920(v16, (unsigned int)v15);
            v55 = v18;
            if ( v18 )
            {
              for ( i = 0; ; ++i )
              {
                v20 = *(unsigned int **)(v18 + 16);
                v14 = v20 ? *v20 : 0LL;
                if ( i >= (int)v14 )
                  break;
                v21 = sub_1800A0920(v20, (unsigned int)i);
                v22 = (UINT32 *)v21;
                if ( *(_DWORD *)(v21 + 4) != -1 )
                {
                  if ( *(_BYTE *)(v21 + 8) )
                  {
                    memset(&requestPacket[1], 0, 0x19CuLL);
                    requestPacket[0] = 0x1A400000002LL;
                    requestPacket[1] = v53[v22[3]].targetInfo.adapterId;
                    LODWORD(requestPacket[2]) = *v22;
                    if ( !DisplayConfigGetDeviceInfo((DISPLAYCONFIG_DEVICE_INFO_HEADER *)requestPacket) )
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
                            *(_QWORD *)&v54.left = v28;
                            if ( v28 )
                            {
                              if ( !sub_180069E70(a1, v28) )
                              {
                                v29 = *(_QWORD *)&v54.left;
                                sub_1800638BC(*(HMONITOR *)&v54.left, &rc, 0);
                                v54 = rc;
                                DisplayConfigBufferSizes = sub_180069CA4(
                                                             dwData,
                                                             v29,
                                                             &v54,
                                                             (char *)&requestPacket[20] + 4,
                                                             v22[1] + 1);
                                if ( DisplayConfigBufferSizes >= 0 )
                                {
                                  memset(v65, 0, sizeof(v65));
                                  v64.size = 940;
                                  v64.type = -7;
                                  v64.adapterId = v53[v22[3]].targetInfo.adapterId;
                                  v64.id = *v22;
                                  if ( !DisplayConfigGetDeviceInfo(&v64) )
                                  {
                                    v30 = v65[225];
                                    v31 = v65[225];
                                    if ( v65[224] > v65[225] )
                                      v31 = v65[224];
                                    v32 = *(UINT32 *)((char *)&v11->sourceMode.width + v23);
                                    v33 = *(UINT32 *)((char *)&v11->sourceMode.height + v23);
                                    v34 = v32;
                                    if ( v32 <= v33 )
                                      v34 = *(UINT32 *)((char *)&v11->sourceMode.height + v23);
                                    if ( v31 > v34 )
                                    {
                                      v35 = v65[225];
                                      if ( v65[224] > v65[225] )
                                        v35 = v65[224];
                                    }
                                    else
                                    {
                                      v35 = *(UINT32 *)((char *)&v11->sourceMode.height + v23);
                                      if ( v32 > v33 )
                                        v35 = *(UINT32 *)((char *)&v11->sourceMode.width + v23);
                                    }
                                    if ( LODWORD(dwData[7]) <= v35 )
                                    {
                                      v36 = v65[225];
                                      if ( v65[224] > v65[225] )
                                        v36 = v65[224];
                                      if ( v36 > v34 )
                                      {
                                        if ( v65[224] > v65[225] )
                                          v30 = v65[224];
                                        LODWORD(dwData[7]) = v30;
                                      }
                                      else
                                      {
                                        if ( v32 > v33 )
                                          v33 = *(UINT32 *)((char *)&v11->sourceMode.width + v23);
                                        LODWORD(dwData[7]) = v33;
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
                v18 = v55;
              }
              v16 = v51;
              v15 = v60;
            }
            v60 = ++v15;
          }
          LOBYTE(v14) = 1;
          sub_180069434(&v51, v14);
          v8 = v53;
          v2 = v56;
        }
      }
    }
    else
    {
      DisplayConfigBufferSizes = -2147024882;
    }
    sub_1800687A0(v8);
    sub_1800687A0(v11);
  }
  if ( *a1 )
    sub_1800A6DA0(*a1, sub_1804E3440, 0LL);
  sub_180069400(a1 + 1);
  v37 = (HRGN)dwData[2];
  a1[4] = (int *)dwData[2];
  dwData[2] = 0LL;
  if ( GetRgnBox(v37, &rc) != 3 )
  {
    *((_BYTE *)a1 + 40) = 1;
    CopyRect((LPRECT)a1 + 1, &rc);
    DeleteObject(a1[4]);
    a1[4] = 0LL;
  }
  if ( SHIDWORD(dwData[5]) <= 0 || (v38 = 1, SLODWORD(dwData[6]) <= 0) )
    v38 = 0;
  *((_BYTE *)a1 + 305) = v38;
  v39 = SHIDWORD(dwData[5]) > 0;
  v40 = L"PanoramaThreshold";
  if ( SHIDWORD(dwData[5]) <= 0 )
    v40 = L"PanoramaPortraitThreshold";
  if ( (int)sub_180068D9C(-2147483647LL, L"Control Panel\\Desktop", v40, &v60) >= 0 && v60 )
  {
    v41 = (double)v60 / 1000.0;
  }
  else if ( v39 )
  {
    v41 = 2.22;
  }
  else
  {
    v41 = 1.0;
  }
  *((double *)a1 + 39) = v41;
  v42 = HIDWORD(dwData[5]) + LODWORD(dwData[6]);
  *((_DWORD *)a1 + 80) = HIDWORD(dwData[5]) + LODWORD(dwData[6]);
  if ( *((_DWORD *)a1 + 81) >= v42 )
    *((_DWORD *)a1 + 81) = -1;
  if ( !LOBYTE(dwData[3]) || (v43 = 1, !*((_BYTE *)a1 + 40)) )
    v43 = 0;
  *((_BYTE *)a1 + 304) = v42 != 0 ? v43 : 0;
  SystemMetrics = GetSystemMetrics(79);
  v45 = GetSystemMetrics(78);
  v46 = 78;
  if ( v45 <= SystemMetrics )
    v46 = 79;
  v47 = GetSystemMetrics(v46);
  if ( v2 )
  {
    if ( (int)sub_180068D9C(-2147483647LL, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v61) < 0
      || v47 > v61[0] )
    {
      sub_1800C9634(-2147483647LL, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v47);
      *v2 = 1;
    }
    if ( (int)sub_180068D9C(-2147483647LL, L"Control Panel\\Desktop", L"MaxMonitorDimension", v61) < 0
      || LODWORD(dwData[7]) > v61[0] )
    {
      sub_1800C9634(-2147483647LL, L"Control Panel\\Desktop", L"MaxMonitorDimension", LODWORD(dwData[7]));
      *v2 = 1;
    }
  }
  if ( DisplayConfigBufferSizes >= 0 )
  {
    if ( *a1 )
      v4 = **a1;
    sub_1800C9634(-2147483647LL, L"Control Panel\\Desktop", L"TranscodedImageCount", v4);
  }
  return (unsigned int)DisplayConfigBufferSizes;
}
