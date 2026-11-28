/*
 * XREFs of wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14___ @ 0x1802DB96C
 * Callers:
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180302EA4 (-_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     _lambda_cf4a54e37f4b252ae80af3357949ac14_::operator() @ 0x1802DE234 (_lambda_cf4a54e37f4b252ae80af3357949ac14_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_cf4a54e37f4b252ae80af3357949ac14_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
