/*
 * XREFs of ?OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ @ 0x18011EC48
 * Callers:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180080B60 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x18011EC18 (-AddWndRef@CImpWorkerWndProc@@AEAAXXZ.c)
 */

void __fastcall CImpWorkerWndProc::OnWindowCreated(HANDLE *this)
{
  if ( *((_BYTE *)this + 16) )
    CImpWorkerWndProc::AddWndRef(this);
}
