/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YAJPEA_W_KPEA_N@Z @ 0x1801709C0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtExceptionInternal(wchar_t *this, wchar_t *a2, _BYTE *a3, bool *a4)
{
  __int64 result; // rax
  const wil::ResultException *v8; // rbx
  const wil::ResultException *v9; // rbx
  const wil::ResultException *v10; // [rsp+20h] [rbp-48h] BYREF
  const std::bad_alloc *v11; // [rsp+28h] [rbp-40h] BYREF
  const wil::ResultException *v12; // [rsp+30h] [rbp-38h] BYREF
  const std::bad_alloc *v13; // [rsp+38h] [rbp-30h] BYREF
  std::exception *v14; // [rsp+40h] [rbp-28h] BYREF
  wchar_t *v15; // [rsp+70h] [rbp+8h]
  wchar_t *v16; // [rsp+70h] [rbp+8h]
  wchar_t *v17; // [rsp+70h] [rbp+8h]
  wchar_t *v18; // [rsp+70h] [rbp+8h]
  wchar_t *v20; // [rsp+78h] [rbp+10h]
  wchar_t *v21; // [rsp+78h] [rbp+10h]
  wchar_t *v22; // [rsp+78h] [rbp+10h]
  _BYTE *v24; // [rsp+80h] [rbp+18h]

  v15 = this;
  if ( this )
    *this = 0;
  *a3 = 0;
  if ( !g_pfnResultFromCaughtException_CppWinRt
    || (result = g_pfnResultFromCaughtException_CppWinRt(this, a2, a3, a4), (int)result >= 0) )
  {
    if ( !g_pfnResultFromCaughtException_WinRt )
    {
      if ( wil::g_pfnResultFromCaughtException )
        throw;
      try
      {
      }
      catch ( const wil::ResultException *v10 )
      {
        *a3 = 1;
        v8 = v10;
        wil::details::MaybeGetExceptionString(v10, v15, a2);
        return *((unsigned int *)v8 + 7);
      }
      catch ( const std::bad_alloc *v11 )
      {
        wil::details::MaybeGetExceptionString(v11, v15, a2);
        return 2147942414LL;
      }
      catch ( ... )
      {
        LODWORD(v15) = wil::details::RecognizeCaughtExceptionFromCallback((wil::details *)v15, a2);
        if ( (int)v15 < 0 )
          return (unsigned int)v15;
        return 0LL;
      }
      try
      {
        throw;
      }
      catch ( const wil::ResultException *v12 )
      {
        *v24 = 1;
        v9 = v12;
        wil::details::MaybeGetExceptionString(v12, v16, v20);
        return *((unsigned int *)v9 + 7);
      }
      catch ( const std::bad_alloc *v13 )
      {
        wil::details::MaybeGetExceptionString(v13, v17, v21);
        return 2147942414LL;
      }
      catch ( std::exception *v14 )
      {
        wil::details::MaybeGetExceptionString(v14, v18, v22);
        return 2147942974LL;
      }
      catch ( ... )
      {
        return 0LL;
      }
    }
    return g_pfnResultFromCaughtException_WinRt(this, a2, a3, a4);
  }
  return result;
}
