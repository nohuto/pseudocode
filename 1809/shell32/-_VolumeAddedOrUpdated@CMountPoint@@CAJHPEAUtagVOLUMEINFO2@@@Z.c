/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F45AC
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800F3BF0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800F365C (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F3EE8 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800F40E8 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F489C (-Release@CVolume@@QEAAKXZ.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800F48E0 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1800F4A58 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1800F506C (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x180430C88 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeAddedOrUpdated(__int64 a1, struct tagVOLUMEINFO2 *a2, __int64 a3)
{
  struct tagVOLUMEINFO2 *v3; // r13
  int v4; // esi
  struct CVolume *v5; // rbx
  CMountPoint *v6; // rdi
  INT_PTR v7; // r12
  _RTL_RUN_ONCE *v8; // rax
  struct _DPA *v9; // rax
  __int64 v10; // rcx
  int v11; // r15d
  struct _DPA *v12; // r14
  int v13; // eax
  _BOOL8 v14; // rsi
  __int64 v15; // r13
  char *Ptr; // rax
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  HANDLE v23; // rax
  void *v24; // rsi
  int v25; // [rsp+28h] [rbp-E0h]
  int v26; // [rsp+2Ch] [rbp-DCh]
  int v27; // [rsp+30h] [rbp-D8h]
  CMountPoint *v28; // [rsp+38h] [rbp-D0h] BYREF
  struct CVolume *v29; // [rsp+40h] [rbp-C8h] BYREF
  struct tagVOLUMEINFO2 *v30; // [rsp+48h] [rbp-C0h]
  WCHAR dwItem1[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR pszStr2[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR pszStr1[264]; // [rsp+688h] [rbp+580h] BYREF

  v3 = a2;
  v30 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&Shell32_MountPoint_VolumeAddedOrUpdated_Start, a3);
  v5 = 0LL;
  v6 = 0LL;
  v27 = 0;
  v7 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v26 = 0;
  if ( v4 )
    CMountPoint::_CreateEventForVolumeArrival(v3, Name, a3);
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v8 + 7);
  v9 = g_pfn_DPA_Create(4);
  v11 = -2147024882;
  v12 = v9;
  v25 = -2147024882;
  if ( v9 )
  {
    v25 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)v3 + 41, &v29, v9);
    v11 = v25;
    if ( v25 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2(v3);
      v13 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v3, &v28);
      v6 = v28;
      v11 = v13;
      v25 = v13;
    }
    v5 = v29;
  }
  if ( v4 )
  {
    v23 = OpenEventW(0x1F0003u, 0, Name);
    v24 = v23;
    if ( v23 )
    {
      SetEvent(v23);
      CloseHandle(v24);
    }
  }
  if ( v11 >= 0 )
  {
    v14 = 1LL;
    if ( v5 && v6 && CVolume::GetLabel(v5, pszStr1, 0x104u) >= 0 && CVolume::GetLabel(v6, pszStr2, 0x104u) >= 0 )
      v14 = StrCmpCW(pszStr1, pszStr2) != 0;
    if ( v12 )
    {
      if ( *(int *)v12 > 0 )
      {
        v15 = *(unsigned int *)v12;
        do
        {
          Ptr = (char *)g_pfn_DPA_GetPtr(v12, v7);
          v28 = (CMountPoint *)Ptr;
          if ( Ptr )
          {
            if ( (int)StringCchCopyW((char *)dwItem1, 260LL, Ptr + 52) >= 0 )
            {
              CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6, v17);
              if ( v14 )
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
              if ( v5 )
              {
                v18 = *((_DWORD *)v6 + 12);
                if ( *((_DWORD *)v5 + 12) != v18 )
                {
                  v27 = 1;
                  v26 = (v18 >> 28) & 1;
                }
                if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                  SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
              }
            }
            CMountPoint::Release(v28);
          }
          ++v7;
          --v15;
        }
        while ( v15 );
        v11 = v25;
        v3 = v30;
        LODWORD(v7) = v26;
      }
      if ( !v5 )
        goto LABEL_35;
      SHChangeNotify(0x8000, 3u, (LPCVOID)*((int *)v5 + 34), 0LL);
    }
    if ( v5 )
      CVolume::Release(v5);
LABEL_35:
    CVolume::Release(v6);
  }
  v19 = Global_WindowsStorage_Untyped_MountPoint(v10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
  if ( v12 )
    DPA_Destroy(v12);
  if ( v27 )
    CMountPoint::_MediaArrivalRemovalHelper((LPCWSTR)v3 + 41, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v20, (__int64)&Shell32_MountPoint_VolumeAddedOrUpdated_Stop, v21);
  return (unsigned int)v11;
}
