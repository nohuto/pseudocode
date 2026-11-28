/*
 * XREFs of ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x180121608
 * Callers:
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x18012159C (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 *     ??0CFileUpdateResult@@QEAA@XZ @ 0x18031FBE0 (--0CFileUpdateResult@@QEAA@XZ.c)
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x1803E6524 (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803E784C (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CStorageLibraryUI@@QEAA@XZ @ 0x1803F1D0C (--0CStorageLibraryUI@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CSTARequiringThreadRefTaker *__fastcall CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(
        CSTARequiringThreadRefTaker *this)
{
  IUnknown **v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 8);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *(_QWORD *)this = &CSTARequiringThreadRefTaker::`vftable';
  return this;
}
