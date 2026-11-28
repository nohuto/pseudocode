/*
 * XREFs of ?InitNew@CAutomationCM@@UEAAJXZ @ 0x1802F31F0
 * Callers:
 *     ??_GCAutomationCM@@AEAAPEAXI@Z @ 0x1802F3118 (--_GCAutomationCM@@AEAAPEAXI@Z.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802F3360 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x18009DC8C (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 */

__int64 __fastcall CAutomationCM::InitNew(CAutomationCM *this)
{
  struct _DSA *v2; // rcx

  SafeRelease<IDispatch>((CShellFolderView **)this + 4);
  SysFreeString(*((BSTR *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CAutomationCM::_DestroyVARIANTARG, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 13) = 0;
  return 0LL;
}
