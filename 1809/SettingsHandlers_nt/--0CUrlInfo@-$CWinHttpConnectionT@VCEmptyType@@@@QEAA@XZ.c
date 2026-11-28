/*
 * XREFs of ??0CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024DC80
 * Callers:
 *     ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ @ 0x18024DBB0 (--0-$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024F694 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::CUrlInfo(__int64 a1)
{
  memset_0((void *)a1, 0, 0x30uLL);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)(a1 + 8));
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)(a1 + 16));
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)(a1 + 24));
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)(a1 + 32));
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)(a1 + 40));
  return a1;
}
