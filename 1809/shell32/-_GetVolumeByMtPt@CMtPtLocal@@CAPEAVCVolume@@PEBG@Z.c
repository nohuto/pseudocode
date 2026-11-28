/*
 * XREFs of ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18031AB7C
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180055024 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800F3AD0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180363D8C (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800F538C (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByMtPt(char *a1)
{
  LPCWSTR *v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  int v5; // esi
  int i; // edi
  __int64 v7; // rax
  LPCWSTR *Ptr; // rax
  WCHAR String2[56]; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1108)
    && (unsigned int)GetVolumeNameForVolumeMountPointWithTimeout(a1, (char *)String2) )
  {
    v4 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 224);
    v5 = v4 ? *v4 : 0;
    for ( i = 0; i < v5; ++i )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v7 + 224), i);
      v2 = Ptr;
      if ( Ptr )
      {
        if ( !lstrcmpiW(Ptr[1], String2) )
        {
          _InterlockedIncrement((volatile signed __int32 *)v2 + 46);
          return v2;
        }
        v2 = 0LL;
      }
    }
  }
  return v2;
}
