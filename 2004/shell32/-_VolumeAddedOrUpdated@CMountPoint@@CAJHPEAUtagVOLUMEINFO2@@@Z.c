/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F9CAC
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800F93B0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800F87E0 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800F95A0 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F98E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F9F9C (-Release@CVolume@@QEAAKXZ.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800F9FE8 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1800FA2C8 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1800FA904 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x180454A64 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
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
  int VolumeFromVOLUMEINFO2; // eax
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
  int v25; // [rsp+38h] [rbp-D0h]
  int v26; // [rsp+3Ch] [rbp-CCh]
  int v27; // [rsp+40h] [rbp-C8h]
  struct CVolume *v28; // [rsp+48h] [rbp-C0h] BYREF
  CMountPoint *v29[2]; // [rsp+50h] [rbp-B8h] BYREF
  struct tagVOLUMEINFO2 *v30; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR dwItem1[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Name[264]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszStr2[264]; // [rsp+498h] [rbp+390h] BYREF
  WCHAR pszStr1[264]; // [rsp+6A8h] [rbp+5A0h] BYREF

  v3 = a2;
  v30 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &Shell32_MountPoint_VolumeAddedOrUpdated_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  v5 = 0LL;
  v6 = 0LL;
  v27 = 0;
  v7 = 0LL;
  v28 = 0LL;
  v29[0] = 0LL;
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
    v25 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)v3 + 41, &v28, v9);
    v11 = v25;
    if ( v25 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2(v3);
      VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v3, v29);
      v6 = v29[0];
      v11 = VolumeFromVOLUMEINFO2;
      v25 = VolumeFromVOLUMEINFO2;
    }
    v5 = v28;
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
    if ( v5
      && v6
      && (int)CVolume::GetLabel(v5, pszStr1, 0x104u) >= 0
      && (int)CVolume::GetLabel(v6, pszStr2, 0x104u) >= 0 )
    {
      v14 = StrCmpCW(pszStr1, pszStr2) != 0;
    }
    if ( v12 )
    {
      if ( *(int *)v12 > 0 )
      {
        v15 = *(unsigned int *)v12;
        do
        {
          Ptr = (char *)g_pfn_DPA_GetPtr(v12, v7);
          v29[0] = (CMountPoint *)Ptr;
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
            CMountPoint::Release(v29[0]);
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
    McGenEventWrite_EtwEventWriteTransfer(
      v20,
      &Shell32_MountPoint_VolumeAddedOrUpdated_Stop,
      v21,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v30);
  return (unsigned int)v11;
}
