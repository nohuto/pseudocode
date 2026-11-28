/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180093B14
 * Callers:
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180091A94 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x1800B7FC8 (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___ea_1800B7FC8.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800CCF60 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x1800D4710 (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ??$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJP6AJPEAG_KPEBGPEAD@Z23@Z @ 0x1800DAC6C (--$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x180209DA0 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     LoadMUIFileV @ 0x18022175C (LoadMUIFileV.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x180093BBC (StringVPrintfWorkerW.c)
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
