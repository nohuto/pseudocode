/*
 * XREFs of wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x180128734
 * Callers:
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x18012A348 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 * Callees:
 *     _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x180129250 (_lambda_c22b70040a9b293f14cf8b47587696cf_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_c22b70040a9b293f14cf8b47587696cf_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
