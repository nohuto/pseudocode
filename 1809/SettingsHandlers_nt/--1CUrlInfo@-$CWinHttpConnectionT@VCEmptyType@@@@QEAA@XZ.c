/*
 * XREFs of ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024DD78
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024DCD0 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024F694 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800D1CE4 (--1DH_SSTRING@@QEAA@XZ.c)
 */

void __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(__int64 a1)
{
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 40));
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 32));
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 24));
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 16));
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 8));
}
