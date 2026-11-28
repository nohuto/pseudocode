/*
 * XREFs of ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6AD4
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1801E3164 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x1801E3408 (--1OsInformation@@QEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E34EC (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E3A50 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801E48A4 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1801E4970 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1801E49F8 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801E4EFC (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x1801E5730 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E57C4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801E5E74 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ??1CString@@QEAA@XZ @ 0x1801E6424 (--1CString@@QEAA@XZ.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1801E6474 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?Attach@CString@@QEAAJPEB_W@Z @ 0x1801E6750 (-Attach@CString@@QEAAJPEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6818 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801E6DD0 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E7678 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E78B0 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CString::UnInitialize(void **this, int a2)
{
  if ( *this )
  {
    if ( a2 )
    {
      operator delete(*this);
      *this = 0LL;
    }
    else
    {
      *(_WORD *)*this = 0;
    }
  }
  *((_DWORD *)this + 3) = 0;
  if ( a2 )
    *((_DWORD *)this + 2) = 0;
}
