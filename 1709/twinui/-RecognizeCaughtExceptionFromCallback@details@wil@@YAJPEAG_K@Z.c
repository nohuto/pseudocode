/*
 * XREFs of ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z @ 0x180162C1C
 * Callers:
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$2 @ 0x180162FE3 (_wil--details--ResultFromCaughtExceptionInternal_--_1_--catch$2.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::RecognizeCaughtExceptionFromCallback(
        wchar_t *debugString,
        unsigned __int64 debugStringChars)
{
  __int64 result; // rax
  _QWORD *v4; // rbp
  int v5; // eax
  int v6; // ecx
  _QWORD *v7; // rdx
  _QWORD v8[5]; // [rsp+0h] [rbp-38h] BYREF
  exception *exception; // [rsp+28h] [rbp-10h] BYREF
  HRESULT hr; // [rsp+50h] [rbp+18h]

  v8[4] = -2LL;
  result = ((__int64 (__fastcall *)(wchar_t *))wil::g_pfnResultFromCaughtException)(debugString);
  if ( (int)result >= 0 )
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
      wil::details::MaybeGetExceptionString((const exception *)v4[5], (wchar_t *)v4[8], v4[9]);
      v5 = *((_DWORD *)v4 + 20);
      v6 = -2147024322;
      if ( v5 >= 0 )
        v5 = v6;
      *((_DWORD *)v4 + 20) = v5;
      return (unsigned int)hr;
    }
    catch ( ... )
    {
      return (unsigned int)hr;
    }
  }
  return result;
}
