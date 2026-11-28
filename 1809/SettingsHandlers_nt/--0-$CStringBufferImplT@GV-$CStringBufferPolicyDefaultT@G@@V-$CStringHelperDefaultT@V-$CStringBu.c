/*
 * XREFs of ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800DAD88
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x1800DB0D0 (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 *     ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ @ 0x18024DBB0 (--0-$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024F1DC (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802516C8 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
  *(_DWORD *)(a1 + 12) = 0;
  result = a1;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
