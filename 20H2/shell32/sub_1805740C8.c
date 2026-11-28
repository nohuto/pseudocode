/*
 * XREFs of sub_1805740C8 @ 0x1805740C8
 * Callers:
 *     sub_180573F64 @ 0x180573F64 (sub_180573F64.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1805740C8(_WORD *a1)
{
  HRESULT result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  result = profapi_104(6LL, 0LL, pszPath, 260LL);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, 0x104uLL, L"\\Packages");
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, L"\\windows.immersivecontrolpanel_cw5n1h2txyewy");
      if ( result >= 0 )
      {
        result = PathCchAppend(pszPath, 0x104uLL, L"\\LocalState");
        if ( result >= 0 )
        {
          result = PathCchAppend(pszPath, 0x104uLL, L"\\Indexed");
          if ( result >= 0 )
          {
            result = PathCchAppend(pszPath, 0x104uLL, L"\\Settings");
            if ( result >= 0 )
              return sub_180055790(a1, 260LL, (__int64)pszPath);
          }
        }
      }
    }
  }
  return result;
}
