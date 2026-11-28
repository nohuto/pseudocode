/*
 * XREFs of wil::details::ScopeExitFn__lambda_d1673aaecc317266ecfa5ca2ad063007___::_ScopeExitFn__lambda_d1673aaecc317266ecfa5ca2ad063007___ @ 0x1801D6390
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::Enable_::_1_::dtor$1 @ 0x1801D6D06 (_Microsoft--Diagnostics--SevilleTenant--Enable_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d1673aaecc317266ecfa5ca2ad063007_::operator() @ 0x1801D64D0 (_lambda_d1673aaecc317266ecfa5ca2ad063007_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d1673aaecc317266ecfa5ca2ad063007___::_ScopeExitFn__lambda_d1673aaecc317266ecfa5ca2ad063007___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_d1673aaecc317266ecfa5ca2ad063007_::operator()();
  }
  return result;
}
