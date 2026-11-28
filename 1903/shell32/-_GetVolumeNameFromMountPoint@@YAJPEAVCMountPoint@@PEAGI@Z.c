/*
 * XREFs of ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x1800ED020
 * Callers:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800ECFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1801B2554 (-_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18009EE10 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800ED0A4 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall _GetVolumeNameFromMountPoint(struct CMountPoint *a1, char *a2)
{
  int LocalMountPoint; // ebx
  CMountPoint *v4; // rdi
  __int64 v5; // rax
  char *v6; // r8
  CMountPoint *v8; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)a2 = 0;
  LocalMountPoint = CMountPoint::GetLocalMountPoint(a1, &v8);
  if ( LocalMountPoint >= 0 )
  {
    v4 = v8;
    *(_WORD *)a2 = 0;
    v5 = *((_QWORD *)v4 + 72);
    if ( v5 && (v6 = *(char **)(v5 + 8)) != 0LL )
      LocalMountPoint = StringCchCopyW(a2, 260LL, v6);
    else
      LocalMountPoint = -2147467259;
    CMountPoint::Release(v4);
  }
  return (unsigned int)LocalMountPoint;
}
