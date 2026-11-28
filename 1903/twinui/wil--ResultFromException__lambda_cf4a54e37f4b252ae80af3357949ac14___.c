/*
 * XREFs of wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14___ @ 0x1802DC95C
 * Callers:
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180303E44 (-_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     _lambda_cf4a54e37f4b252ae80af3357949ac14_::operator() @ 0x1802DF224 (_lambda_cf4a54e37f4b252ae80af3357949ac14_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14___(
        NotesManager::_WaitForWindowReadyForPresentation::__l29::<lambda_cf4a54e37f4b252ae80af3357949ac14> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_cf4a54e37f4b252ae80af3357949ac14_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
