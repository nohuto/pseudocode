/*
 * XREFs of ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z @ 0x1801109BC
 * Callers:
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$2 @ 0x180110F46 (_wil--details--ResultFromCaughtExceptionInternal_--_1_--catch$2.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall wil::details::RecognizeCaughtExceptionFromCallback(
        wchar_t *debugString,
        unsigned __int64 debugStringChars)
{
  HRESULT result; // eax
  _QWORD *v4; // rbp
  int v5; // eax
  int v6; // ecx
  _QWORD *v7; // rdx
  _QWORD v8[5]; // [rsp+0h] [rbp-38h] BYREF
  exception *exception; // [rsp+28h] [rbp-10h] BYREF
  HRESULT hr; // [rsp+50h] [rbp+18h]

  v8[4] = -2LL;
  result = wil::g_pfnResultFromCaughtException();
  if ( result >= 0 )
    goto LABEL_14;
  while ( debugString )
  {
LABEL_14:
    try
    {
      throw;
    }
    catch ( exception *exception )
    {
      v7 = v8;
      v4 = v7;
      wil::details::MaybeGetExceptionString((const exception *)v7[5], (wchar_t *)v7[8], v7[9]);
      v5 = *((_DWORD *)v4 + 20);
      v6 = -2147024322;
      if ( v5 >= 0 )
        v5 = v6;
      *((_DWORD *)v4 + 20) = v5;
      return hr;
    }
    catch ( ... )
    {
      return hr;
    }
  }
  return result;
}
