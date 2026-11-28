/*
 * XREFs of ?UnInitialize@CString@@QEAAXH@Z @ 0x18012A790
 * Callers:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800685F4 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x18006926C (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180069634 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x18006A84C (--1OsInformation@@QEAA@XZ.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x180138E9C (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
