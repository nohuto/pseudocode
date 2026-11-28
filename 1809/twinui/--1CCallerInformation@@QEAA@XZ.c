/*
 * XREFs of ??1CCallerInformation@@QEAA@XZ @ 0x18031DD98
 * Callers:
 *     _CFilePicker::CFilePicker_::_1_::dtor$2 @ 0x18031D770 (_CFilePicker--CFilePicker_--_1_--dtor$2.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x18031DE0C (--1CFilePicker@@UEAA@XZ.c)
 *     _lambda_6ba023572f58905b1e4daa24d8329100_::operator() @ 0x18031DFAC (_lambda_6ba023572f58905b1e4daa24d8329100_--operator().c)
 *     __lambda_6ba023572f58905b1e4daa24d8329100_::operator()_::_1_::dtor$1 @ 0x18031E188 (__lambda_6ba023572f58905b1e4daa24d8329100_--operator()_--_1_--dtor$1.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x1803CF1F0 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallerInformation::~CCallerInformation(LPVOID *this)
{
  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
}
