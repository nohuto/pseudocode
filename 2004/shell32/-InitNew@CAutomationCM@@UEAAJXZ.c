/*
 * XREFs of ?InitNew@CAutomationCM@@UEAAJXZ @ 0x18038D450
 * Callers:
 *     ??_GCAutomationCM@@AEAAPEAXI@Z @ 0x18038D364 (--_GCAutomationCM@@AEAAPEAXI@Z.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18038D5F0 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DSA_DestroyCallback @ 0x180099E10 (DSA_DestroyCallback.c)
 */

__int64 __fastcall CAutomationCM::InitNew(CAutomationCM *this)
{
  struct _DSA *v2; // rcx

  SafeRelease<IShellView>((__int64 *)this + 4);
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
