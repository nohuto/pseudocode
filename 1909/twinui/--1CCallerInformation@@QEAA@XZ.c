/*
 * XREFs of ??1CCallerInformation@@QEAA@XZ @ 0x18033CED0
 * Callers:
 *     _CFilePicker::CFilePicker_::_1_::dtor$2 @ 0x18033C8B4 (_CFilePicker--CFilePicker_--_1_--dtor$2.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x18033CF44 (--1CFilePicker@@UEAA@XZ.c)
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033D1F4 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 *     __lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()_::_1_::dtor$1 @ 0x18033D3D0 (__lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator()_--_1_--dtor$1.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x1803F4AB0 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ.c)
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
