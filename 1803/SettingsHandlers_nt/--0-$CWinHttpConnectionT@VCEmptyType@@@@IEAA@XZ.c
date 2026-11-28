/*
 * XREFs of ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ @ 0x18024D490
 * Callers:
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x18024DDB4 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800CF2A0 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ??0CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024D554 (--0CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 */

_QWORD *__fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpConnectionT<CEmptyType>(_QWORD *a1)
{
  _QWORD *result; // rax

  memset_0(a1, 0, 0xE0uLL);
  *(_DWORD *)a1 = 1;
  memset_0(a1 + 1, 0, 0x20uLL);
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  a1[8] = 0LL;
  a1[12] = 0LL;
  a1[13] = 0LL;
  a1[14] = 0LL;
  a1[15] = 0LL;
  a1[16] = 0LL;
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)(a1 + 17));
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::CUrlInfo(a1 + 19);
  result = a1;
  a1[26] = 0LL;
  return result;
}
