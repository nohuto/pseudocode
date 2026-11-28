/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180067D34
 * Callers:
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_fe718337787c493ce2d833414db25eba___ @ 0x180019F9C (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___--_Initializ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800675D0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180067BD8 (LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925___ @ 0x180110B6C (LogAppDefaultMessage__lambda_7365b561059038b2e8d2ea4a88f6a925___.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180199018 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1801C736C (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     WriteSetupErrorLogEntry @ 0x1801F93E8 (WriteSetupErrorLogEntry.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180257D9C (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ef7be547338e12b5ef1f168ffcb92f03___ @ 0x1803B26DC (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short___--_Initialize.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804E63D0 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     LoadMUIFileV @ 0x1804FB578 (LoadMUIFileV.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1805479BC (-DbgPrintfW@@YAXKPEBGZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x180067D7C (StringVPrintfWorkerW.c)
 */

__int64 __fastcall StringCchVPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, va_list argList)
{
  int v4; // r10d

  v4 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)StringVPrintfWorkerW(a1, a2, a3, (STRSAFE_LPCWSTR)a3, argList);
  }
  return (unsigned int)v4;
}
