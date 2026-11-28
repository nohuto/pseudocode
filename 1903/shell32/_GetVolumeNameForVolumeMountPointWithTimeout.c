/*
 * XREFs of _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800EC8FC
 * Callers:
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800EACA8 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803208FC (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180320DD8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800ECA44 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800ECA78 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall GetVolumeNameForVolumeMountPointWithTimeout(char *a1, char *a2)
{
  unsigned int v4; // ebx
  char *v5; // rax
  char *v6; // rdi

  v4 = 0;
  *(_WORD *)a2 = 0;
  v5 = (char *)operator new(0x438uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *(_QWORD *)v5 = &CGetVolumeNameForVolumeMountPointParams::`vftable';
    memset_0(v5 + 32, 0, 0x414uLL);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( (int)StringCchCopyW(v6 + 32, 261LL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v6)
      && (int)StringCchCopyW(a2, 50LL, v6 + 554) >= 0 )
    {
      v4 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v6);
  }
  return v4;
}
