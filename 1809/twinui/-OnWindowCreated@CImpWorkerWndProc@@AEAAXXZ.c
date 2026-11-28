/*
 * XREFs of ?OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ @ 0x1800A6BEC
 * Callers:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18010E4F4 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x1800A6BBC (-AddWndRef@CImpWorkerWndProc@@AEAAXXZ.c)
 */

void __fastcall CImpWorkerWndProc::OnWindowCreated(HANDLE *this)
{
  if ( *((_BYTE *)this + 16) )
    CImpWorkerWndProc::AddWndRef(this);
}
