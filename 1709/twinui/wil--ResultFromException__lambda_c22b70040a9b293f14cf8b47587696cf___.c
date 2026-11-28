/*
 * XREFs of wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x1801E3CCC
 * Callers:
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x1801E50D8 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 * Callees:
 *     _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x1801E413C (_lambda_c22b70040a9b293f14cf8b47587696cf_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___(
        CompactOverlayPositioner::EnsureCompactOverlayWindowStored::__l7::<lambda_c22b70040a9b293f14cf8b47587696cf> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_c22b70040a9b293f14cf8b47587696cf_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
