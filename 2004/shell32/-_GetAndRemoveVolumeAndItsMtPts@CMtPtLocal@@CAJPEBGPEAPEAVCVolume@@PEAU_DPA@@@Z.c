/*
 * XREFs of ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800F95A0
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F9CAC (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x1800F9B34 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800F9B50 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800F9BFC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800FA1CC (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts(LPCWSTR lpString2, struct CVolume **a2, struct _DPA *a3)
{
  _RTL_RUN_ONCE *v6; // rax
  CMountPoint *v7; // rcx
  struct CVolume *v8; // r14
  int v9; // ebx
  CMountPoint **v10; // rax
  CMountPoint *v11; // rdi
  __int64 v12; // rax
  struct CMountPoint **DriveLetterData; // rax
  CDriveLetterCache *v14; // rcx
  struct CMountPoint **v15; // rbx
  _RTL_RUN_ONCE *v16; // rax
  __int64 v17; // rcx
  int *v18; // rcx
  int v19; // edi
  int v20; // ebx
  _RTL_CRITICAL_SECTION *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  INT_PTR v26; // rbp
  __int64 v27; // rax
  CMountPoint *Ptr; // rax
  CMountPoint *v29; // rsi
  __int64 v30; // rax
  _BYTE v31[16]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v32[16]; // [rsp+40h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpString2,
      &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v31);
  *a2 = 0LL;
  v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v6 + 7);
  v8 = CMtPtLocal::_GetAndRemoveVolumeByID(lpString2);
  if ( !v8 )
    goto LABEL_17;
  v9 = 0;
  while ( 1 )
  {
    v7 = (CMountPoint *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 264);
    if ( (unsigned int)v9 > 0x19 )
      goto LABEL_21;
    v10 = (CMountPoint **)((char *)v7 + 32 * v9);
    if ( !v10 )
      goto LABEL_21;
    v7 = *v10;
    if ( !*v10 )
      goto LABEL_21;
    _InterlockedIncrement((volatile signed __int32 *)v7 + 12);
    v11 = *v10;
    if ( !*v10 )
      goto LABEL_21;
    if ( *((struct CVolume **)v11 + 72) == v8 )
      break;
    CMountPoint::Release(*v10);
LABEL_21:
    if ( ++v9 >= 26 )
      goto LABEL_13;
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v7);
  DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v12 + 264), v9);
  v15 = DriveLetterData;
  if ( DriveLetterData )
  {
    CDriveLetterCache::RemovePathLookupEntry(v14, *DriveLetterData);
    SafeRelease<CMtPtLocal>(v15);
  }
  DPA_InsertPtr(a3, 0x7FFFFFFF, v11);
LABEL_13:
  v16 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
  CCritSecDelayInitBase::Enter(v16);
  v18 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v17) + 240);
  if ( v18 )
    v19 = *v18;
  else
    v19 = 0;
  v20 = 0;
  if ( v19 > 0 )
  {
    v26 = 0LL;
    do
    {
      v27 = Global_WindowsStorage_Untyped_MountPoint(v18);
      Ptr = (CMountPoint *)g_pfn_DPA_GetPtr(*(HDPA *)(v27 + 240), v26);
      v29 = Ptr;
      if ( Ptr )
      {
        if ( *((struct CVolume **)Ptr + 72) == v8 )
        {
          v30 = Global_WindowsStorage_Untyped_MountPoint(v18);
          g_pfn_DPA_DeletePtr(*(HDPA *)(v30 + 240), v20);
          if ( DPA_InsertPtr(a3, 0x7FFFFFFF, v29) == -1 )
            CMountPoint::Release(v29);
        }
      }
      ++v20;
      ++v26;
    }
    while ( v20 < v19 );
  }
  v21 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v18);
  LeaveCriticalSection(v21);
LABEL_17:
  *a2 = v8;
  v22 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v23,
      &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Stop,
      v24,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  return 0LL;
}
