/*
 * XREFs of ?get_FragmentRoot@CPlaceModeButtonAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x18045FDA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaceModeButtonAcc::get_FragmentRoot(
        CPlaceModeButtonAcc *this,
        IRawElementProviderFragmentRoot **ppRetVal)
{
  __int64 result; // rax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, IRawElementProviderFragmentRoot **); // rcx

  *ppRetVal = 0LL;
  result = 2147746305LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IRawElementProviderFragmentRoot **))&this->_rc.right;
  if ( v3 )
    return (**v3)(v3, &GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58, ppRetVal);
  return result;
}
