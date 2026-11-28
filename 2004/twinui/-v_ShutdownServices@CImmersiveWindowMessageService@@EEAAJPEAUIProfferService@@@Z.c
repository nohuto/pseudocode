/*
 * XREFs of ?v_ShutdownServices@CImmersiveWindowMessageService@@EEAAJPEAUIProfferService@@@Z @ 0x1803C95D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::v_ShutdownServices(
        CImmersiveWindowMessageService *this,
        struct IProfferService *a2)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 26);
  if ( v2 )
    DestroyWindow(v2);
  return 0LL;
}
