/*
 * XREFs of ?UnInitialize@CString@@QEAAXH@Z @ 0x18011E480
 * Callers:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180046DC4 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180047E04 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180048A7C (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180048E44 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18004A08C (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180120F5C (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801212B0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x180205A8C (--1OsInformation@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CString::UnInitialize(void **this, const struct std::nothrow_t *a2)
{
  int v2; // edi

  v2 = (int)a2;
  if ( *this )
  {
    if ( (_DWORD)a2 )
    {
      operator delete(*this, a2);
      *this = 0LL;
    }
    else
    {
      *(_WORD *)*this = 0;
    }
  }
  *((_DWORD *)this + 3) = 0;
  if ( v2 )
    *((_DWORD *)this + 2) = 0;
}
