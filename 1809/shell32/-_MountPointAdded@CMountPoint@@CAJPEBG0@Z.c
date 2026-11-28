/*
 * XREFs of ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180431050
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800F3BF0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180054DF0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHTestTokenMembership @ 0x1800CA940 (SHTestTokenMembership.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800F3EC4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F3EE8 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F489C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800F51B0 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1801F8BFC (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180363340 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804304F4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x1804316E8 (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 *     IsUserAProtectedAdmin @ 0x180431880 (IsUserAProtectedAdmin.c)
 */

__int64 __fastcall CMountPoint::_MountPointAdded(WCHAR *pszName, const unsigned __int16 *a2, __int64 a3)
{
  int MtPtLocalWithVolume; // ebp
  BOOL v6; // r14d
  HANDLE v7; // rax
  __int64 v8; // rcx
  void *v9; // rbx
  _RTL_RUN_ONCE *v10; // rax
  LPCWSTR *VolumeByID; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // rcx
  __int64 v16; // r8
  BOOL CanUseVolume; // ebx
  CMountPoint *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  struct CMountPoint *v24; // rbx
  CMountPoint *v26; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)pszName, (__int64)&Shell32_MountPoint_MountPointAdded_Start, a3);
  MtPtLocalWithVolume = -2147467259;
  v6 = 1;
  CMountPoint::_SlashToPound(a2, Name, a3);
  v7 = OpenEventW(0x1F0003u, 0, Name);
  v9 = v7;
  if ( v7 )
  {
    WaitForSingleObject(v7, 0x7530u);
    CloseHandle(v9);
  }
  v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
  CCritSecDelayInitBase::Enter(v10 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(a2);
  v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
  DriveNumberW = PathGetDriveNumberW(pszName);
  Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v13 + 264), DriveNumberW);
  if ( Local )
  {
    CanUseVolume = CMtPtLocal::CanUseVolume(Local);
    CMountPoint::Release(v18);
    v6 = !CanUseVolume;
  }
  if ( VolumeByID )
    MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocalWithVolume(pszName, (struct CVolume *)VolumeByID, v16);
  v19 = Global_WindowsStorage_Untyped_MountPoint(Local);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
  if ( VolumeByID )
  {
    if ( MtPtLocalWithVolume >= 0 && v6 )
      CMountPoint::OnMountPointArrival(pszName, v20, v21);
    CVolume::Release((CVolume *)VolumeByID);
  }
  if ( ((unsigned int)IsUserAProtectedAdmin() || SHTestTokenMembership(0LL, 0x220u))
    && (int)CMountPoint::GetMountPoint((__int64)pszName, 1u, &v26) >= 0 )
  {
    v24 = v26;
    if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v26 + 392LL))(v26)
      && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v24 + 488LL))(v24)
      && !(*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v24 + 528LL))(v24)
      && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v24 + 464LL))(v24) )
    {
      HandleUnrecognizedFileSystem(0LL, 0LL, *(_BYTE *)pszName, v24);
    }
    CMountPoint::Release(v24);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v22, (__int64)&Shell32_MountPoint_MountPointAdded_Stop, v23);
  return (unsigned int)MtPtLocalWithVolume;
}
