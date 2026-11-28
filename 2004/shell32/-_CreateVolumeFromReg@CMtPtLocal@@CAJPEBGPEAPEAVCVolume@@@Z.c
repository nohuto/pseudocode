/*
 * XREFs of ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800F8F44
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18005D8A0 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1800F8C1C (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800F9130 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18039C3E8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1800F8FFC (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800FAA4C (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromReg(char *a1, struct CVolume **a2)
{
  int v3; // ebx
  WCHAR pszSrch[10]; // [rsp+20h] [rbp-298h] BYREF
  unsigned __int16 v6[46]; // [rsp+34h] [rbp-284h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( v3 >= 0 )
  {
    v3 = -2147467259;
    if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
    {
      if ( (unsigned int)GetVolumeNameForVolumeMountPointWithTimeout(pszPath, pszSrch) )
        return (unsigned int)CMtPtLocal::_CreateVolumeFromRegHelper(pszSrch, v6, a2);
    }
  }
  return (unsigned int)v3;
}
