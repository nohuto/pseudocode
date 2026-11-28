/*
 * XREFs of ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x1802218B8
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x18021EA04 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800FB420 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall _GetIsLocalUnsupportedFileSystem(struct CMountPoint *a1, int *a2, char *a3)
{
  int LocalMountPoint; // eax
  int v6; // ecx
  unsigned int v7; // ebx
  CMountPoint *v8; // rdi
  __int64 v9; // rax
  CMountPoint *v11; // [rsp+20h] [rbp-18h] BYREF

  LocalMountPoint = CMountPoint::GetLocalMountPoint(a1, &v11);
  v6 = 0;
  v7 = LocalMountPoint;
  if ( LocalMountPoint >= 0 )
  {
    v8 = v11;
    v7 = 0;
    v9 = *((_QWORD *)v11 + 72);
    if ( v9 && *(_WORD *)(v9 + 88) )
    {
      v7 = StringCchCopyW(a3, 9LL, (char *)(v9 + 88));
      v6 = 1;
    }
    else
    {
      *(_WORD *)a3 = 0;
    }
    *a2 = v6;
    CMountPoint::Release(v8);
  }
  return v7;
}
