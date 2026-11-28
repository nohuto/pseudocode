/*
 * XREFs of ?StartSecondarySwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18047D1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::StartSecondarySwipe(CEdgeInvoker *this, unsigned int __formal, tagPOINT pt)
{
  return (*(__int64 (__fastcall **)(bool *, tagPOINT))(*(_QWORD *)&this[-1]._fHasInvoked + 136LL))(
           &this[-1]._fHasInvoked,
           pt);
}
