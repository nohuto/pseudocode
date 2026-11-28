/*
 * XREFs of ?ProcessorArchitectureParseStringA@Common@@YAJPEBD_KPEAI@Z @ 0x1800D1310
 * Callers:
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x1800D0854 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::ProcessorArchitectureParseStringA(
        Common *this,
        size_t MaxCount,
        _DWORD *a3,
        unsigned int *a4)
{
  switch ( MaxCount )
  {
    case 3uLL:
      if ( !_strnicmp((const char *)this, "x86", 3uLL) )
      {
        *a3 = 0;
        return 0LL;
      }
      if ( !_strnicmp((const char *)this, "arm", 3uLL) )
      {
        *a3 = 5;
        return 0LL;
      }
      if ( !_strnicmp((const char *)this, "x64", 3uLL) )
      {
        *a3 = 9;
        return 0LL;
      }
      break;
    case 5uLL:
      if ( !_strnicmp((const char *)this, "arm64", 5uLL) )
      {
        *a3 = 12;
        return 0LL;
      }
      break;
    case 6uLL:
      if ( !_strnicmp((const char *)this, "x86a64", 6uLL) )
      {
        *a3 = 14;
        return 0LL;
      }
      break;
    case 7uLL:
      if ( !_strnicmp((const char *)this, "neutral", 7uLL) )
      {
        *a3 = 11;
        return 0LL;
      }
      if ( !_strnicmp((const char *)this, "unknown", 7uLL) )
      {
        *a3 = 0xFFFF;
        return 0LL;
      }
      break;
  }
  return 87LL;
}
