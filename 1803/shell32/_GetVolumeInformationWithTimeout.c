/*
 * XREFs of _GetVolumeInformationWithTimeout @ 0x1802BD02C
 * Callers:
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x1802BA7D0 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x1802BAF90 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x1802BB240 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1802BB960 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1802BC7C0 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1802BC8B0 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800C01B0 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800C02CC (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x1802BAE74 (-GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z.c)
 */

__int64 __fastcall GetVolumeInformationWithTimeout(
        char *a1,
        char *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  char *v12; // rdi

  v8 = 0;
  if ( a2 )
    *(_WORD *)a2 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v12 = (char *)operator new((DirectUI *)0x650, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    *((_DWORD *)v12 + 2) = 1;
    *((_QWORD *)v12 + 2) = 0LL;
    *(_QWORD *)v12 = &CGetVolumeInformationParams::`vftable';
    *((_QWORD *)v12 + 3) = 0LL;
    memset_0(v12 + 32, 0, 0x414uLL);
    *(_QWORD *)(v12 + 1076) = 0LL;
    *((_DWORD *)v12 + 271) = 0;
    memset_0(v12 + 1088, 0, 0x20AuLL);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( (int)StringCchCopyW(v12 + 32, 261LL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v12)
      && (int)CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v12, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v8 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v12);
  }
  return v8;
}
