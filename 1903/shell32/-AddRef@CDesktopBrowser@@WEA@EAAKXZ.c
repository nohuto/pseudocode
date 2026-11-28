/*
 * XREFs of ?AddRef@CDesktopBrowser@@WEA@EAAKXZ @ 0x180123EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase>::AddRef(a1 - 64);
}
