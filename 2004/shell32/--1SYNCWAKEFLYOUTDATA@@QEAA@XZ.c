/*
 * XREFs of ??1SYNCWAKEFLYOUTDATA@@QEAA@XZ @ 0x180482390
 * Callers:
 *     _WaitForHomeGroupMachineToWake_::_1_::dtor$0 @ 0x180482E9F (_WaitForHomeGroupMachineToWake_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SYNCWAKEFLYOUTDATA::~SYNCWAKEFLYOUTDATA(LPVOID *this)
{
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
}
