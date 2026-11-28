/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YAJPEAG_KPEA_N@Z @ 0x180031040
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtExceptionInternal(
        wil::details *this,
        unsigned __int16 *a2,
        _BYTE *a3,
        bool *a4)
{
  const wil::ResultException *v5; // rbx
  unsigned __int64 v6; // r8
  const wil::ResultException *v7; // rbx
  unsigned __int64 v8; // r8
  __int64 v9; // [rsp+20h] [rbp-38h]
  const wil::ResultException *v10; // [rsp+28h] [rbp-30h] BYREF
  const std::bad_alloc *v11; // [rsp+30h] [rbp-28h] BYREF
  const wil::ResultException *v12; // [rsp+38h] [rbp-20h] BYREF
  const std::bad_alloc *v13; // [rsp+40h] [rbp-18h] BYREF
  std::exception *v14; // [rsp+48h] [rbp-10h] BYREF
  const struct wil::ResultException *v15; // [rsp+60h] [rbp+8h]
  const struct std::exception *v16; // [rsp+60h] [rbp+8h]
  wil::details *v17; // [rsp+60h] [rbp+8h]
  const struct wil::ResultException *v18; // [rsp+60h] [rbp+8h]
  const struct std::exception *v19; // [rsp+60h] [rbp+8h]
  const struct std::exception *v20; // [rsp+60h] [rbp+8h]
  wil::details *v21; // [rsp+60h] [rbp+8h]
  unsigned __int16 *v22; // [rsp+68h] [rbp+10h]
  unsigned __int16 *v23; // [rsp+68h] [rbp+10h]
  unsigned __int16 *v24; // [rsp+68h] [rbp+10h]
  unsigned __int16 *v25; // [rsp+68h] [rbp+10h]
  unsigned __int16 *v26; // [rsp+68h] [rbp+10h]
  unsigned __int16 *v27; // [rsp+68h] [rbp+10h]
  unsigned __int16 *v28; // [rsp+68h] [rbp+10h]
  _BYTE *v29; // [rsp+70h] [rbp+18h]
  _BYTE *v30; // [rsp+70h] [rbp+18h]

  v9 = -2LL;
  if ( this )
    *(_WORD *)this = 0;
  *a3 = 0;
  if ( !g_pfnResultFromCaughtException_WinRt )
  {
    if ( wil::g_pfnResultFromCaughtException )
    {
      try
      {
        throw;
      }
      catch ( const wil::ResultException *v10 )
      {
        *v29 = 1;
        v5 = v10;
        wil::details::MaybeGetExceptionString(v10, v15, v22);
        return *((unsigned int *)v5 + 7);
      }
      catch ( const std::bad_alloc *v11 )
      {
        wil::details::MaybeGetExceptionString(v11, v16, v23);
        return 2147942414LL;
      }
      catch ( ... )
      {
        wil::details::ResultFromCppWinRTException(v17, v24, v6);
      }
    }
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v12 )
    {
      *v30 = 1;
      v7 = v12;
      wil::details::MaybeGetExceptionString(v12, v18, v25);
      return *((unsigned int *)v7 + 7);
    }
    catch ( const std::bad_alloc *v13 )
    {
      wil::details::MaybeGetExceptionString(v13, v19, v26);
      return 2147942414LL;
    }
    catch ( std::exception *v14 )
    {
      wil::details::MaybeGetExceptionString(v14, v20, v27);
      return 2147942974LL;
    }
    catch ( ... )
    {
      wil::details::ResultFromCppWinRTException(v21, v28, v8);
    }
  }
  return g_pfnResultFromCaughtException_WinRt(this, a2, a3, 0LL);
}
