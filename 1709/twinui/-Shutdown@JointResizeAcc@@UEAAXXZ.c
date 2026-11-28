/*
 * XREFs of ?Shutdown@JointResizeAcc@@UEAAXXZ @ 0x1802AB380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall JointResizeAcc::Shutdown(JointResizeAcc *this)
{
  DestroyWindow(*(HWND *)&this->gap18);
  *(_QWORD *)&this->gap18 = 0LL;
}
