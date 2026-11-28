/*
 * XREFs of ??_GCRecycleBinData@@QAEPAXI@Z @ 0x69C262E4
 * Callers:
 *     ??$DPA_DeleteCB@VCRecycleBinData@@@@YGHPAVCRecycleBinData@@PAX@Z @ 0x69C26110 (--$DPA_DeleteCB@VCRecycleBinData@@@@YGHPAVCRecycleBinData@@PAX@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AAEJXZ @ 0x69C268FC (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AAEJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRecycleBinData *__thiscall CRecycleBinData::`scalar deleting destructor'(CRecycleBinData *this, unsigned int a2)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this);
  operator delete(this);
  return this;
}
