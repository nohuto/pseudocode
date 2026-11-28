/*
 * XREFs of ??1CCallerInformation@@QEAA@XZ @ 0x18033DCF0
 * Callers:
 *     _CFilePicker::CFilePicker_::_1_::dtor$2 @ 0x18033D6D4 (_CFilePicker--CFilePicker_--_1_--dtor$2.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x18033DD64 (--1CFilePicker@@UEAA@XZ.c)
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033E014 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 *     __lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()_::_1_::dtor$1 @ 0x18033E1F0 (__lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator()_--_1_--dtor$1.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x1803EF940 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallerInformation::~CCallerInformation(CCallerInformation *this)
{
  CoTaskMemFree(this->pszPackageFullName);
  CoTaskMemFree(this->pszPackageFamilyName);
  CoTaskMemFree(this->pszSQMPackageName);
  CoTaskMemFree(this->pszAppId);
  CoTaskMemFree(this->pszAppUserModelId);
  CoTaskMemFree(this->pszProcessImageName);
}
