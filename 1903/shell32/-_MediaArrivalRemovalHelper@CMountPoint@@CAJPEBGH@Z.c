/*
 * XREFs of ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800EABCC
 * Callers:
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800EAE94 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EBB14 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800EAF3C (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x1800ED1DC (-_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E9B0 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_MediaArrivalRemovalHelper(LPCWSTR lpString2, int a2)
{
  struct _DPA *v4; // rax
  struct _DPA *v5; // rdi
  int MountPointsForVolume; // esi
  int v7; // ebx
  INT_PTR v8; // r14
  const WCHAR *Ptr; // rax
  WCHAR *v10; // rbp

  v4 = g_pfn_DPA_Create(4);
  v5 = v4;
  if ( v4 )
  {
    MountPointsForVolume = CMountPoint::_GetMountPointsForVolume(lpString2, v4);
    if ( MountPointsForVolume >= 0 )
    {
      v7 = *(_DWORD *)v5 - 1;
      if ( v7 >= 0 )
      {
        v8 = v7;
        do
        {
          Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v5, v8);
          v10 = (WCHAR *)Ptr;
          if ( Ptr )
          {
            if ( a2 )
              CMountPoint::OnMediaArrival(Ptr);
            else
              CMountPoint::OnMediaRemoval(Ptr);
            LocalFree(v10);
            g_pfn_DPA_DeletePtr(v5, v7);
          }
          --v8;
          --v7;
        }
        while ( v7 >= 0 );
      }
    }
    DPA_Destroy(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)MountPointsForVolume;
}
