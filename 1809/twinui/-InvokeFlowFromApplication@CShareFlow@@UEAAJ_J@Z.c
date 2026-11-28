/*
 * XREFs of ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x180389BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803870D4 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CShareFlow::InvokeFlowFromApplication(CShareFlow *this, HWND a2, const struct _GUID *a3)
{
  __int64 v3; // rcx
  int v4; // ebx

  v4 = CFlowBase::_BaseInvokeFlowFromApplication((CShareFlow *)((char *)this + 16), a2, a3);
  if ( v4 >= 0 && (unsigned int)WinSqmIsOptedIn(v3) )
    WinSqmIncrementDWORD(0LL, 11241LL, 1LL);
  return (unsigned int)v4;
}
