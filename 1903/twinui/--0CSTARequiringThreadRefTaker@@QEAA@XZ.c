/*
 * XREFs of ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x180120828
 * Callers:
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x1801207BC (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 *     ??0CFileUpdateResult@@QEAA@XZ @ 0x180320AC0 (--0CFileUpdateResult@@QEAA@XZ.c)
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x1803E1394 (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803E269C (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CStorageLibraryUI@@QEAA@XZ @ 0x1803ECB9C (--0CStorageLibraryUI@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  IUnknown **p_punkThreadRef; // rcx

  this->__vftable = (CSTARequiringThreadRefTaker_vtbl *)CThreadRefTaker::`vftable';
  p_punkThreadRef = &this->_punkThreadRef;
  *p_punkThreadRef = 0LL;
  SHGetThreadRef(p_punkThreadRef);
  this->__vftable = (CSTARequiringThreadRefTaker_vtbl *)CSTARequiringThreadRefTaker::`vftable';
}
