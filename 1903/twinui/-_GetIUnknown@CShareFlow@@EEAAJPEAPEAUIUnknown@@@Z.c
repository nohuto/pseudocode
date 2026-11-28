/*
 * XREFs of ?_GetIUnknown@CShareFlow@@EEAAJPEAPEAUIUnknown@@@Z @ 0x1803AADF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareFlow::_GetIUnknown(CShareFlow *this, IUnknown **ppUnk)
{
  return (**(__int64 (__fastcall ***)(_GUID *, GUID *, IUnknown **))&this[-1]._guidID.Data1)(
           &this[-1]._guidID,
           &GUID_00000000_0000_0000_c000_000000000046,
           ppUnk);
}
