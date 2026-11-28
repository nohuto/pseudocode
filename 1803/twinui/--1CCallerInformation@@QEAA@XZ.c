/*
 * XREFs of ??1CCallerInformation@@QEAA@XZ @ 0x1802B51A0
 * Callers:
 *     ??1CFilePicker@@UEAA@XZ @ 0x1802B51EC (--1CFilePicker@@UEAA@XZ.c)
 *     _lambda_6ba023572f58905b1e4daa24d8329100_::operator() @ 0x1802B5368 (_lambda_6ba023572f58905b1e4daa24d8329100_--operator().c)
 *     __lambda_6ba023572f58905b1e4daa24d8329100_::operator()_::_1_::dtor$1 @ 0x1802B5544 (__lambda_6ba023572f58905b1e4daa24d8329100_--operator()_--_1_--dtor$1.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x18036BCC0 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ.c)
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
