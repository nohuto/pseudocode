/*
 * XREFs of ??0CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024D554
 * Callers:
 *     ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ @ 0x18024D490 (--0-$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024EDB0 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

_QWORD *__fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::CUrlInfo(_QWORD *a1)
{
  memset_0(a1, 0, 0x30uLL);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 1);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 2);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 3);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 4);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 5);
  return a1;
}
