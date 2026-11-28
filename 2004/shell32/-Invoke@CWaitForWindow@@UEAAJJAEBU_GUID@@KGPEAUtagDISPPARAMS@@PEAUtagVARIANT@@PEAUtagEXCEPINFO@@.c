/*
 * XREFs of ?Invoke@CWaitForWindow@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18022B160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitForWindow::Invoke(CWaitForWindow *this, int a2, const struct _GUID *a3)
{
  if ( a2 == 200 )
  {
    *((_DWORD *)this + 8) = 1;
    SetEvent(*((HANDLE *)this + 3));
  }
  return 0LL;
}
