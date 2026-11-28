/*
 * XREFs of ??_G?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAPEAXI@Z @ 0x1801F7DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrustedCertificateList@@QEAA@XZ @ 0x1801F78EC (--1CTrustedCertificateList@@QEAA@XZ.c)
 */

CTrustedCertificateList *__fastcall ATL::CComObject<CTrustedCertificateList>::`scalar deleting destructor'(
        CTrustedCertificateList *a1,
        char a2)
{
  *((_DWORD *)a1 + 2) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComObject<CTrustedCertificateList>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  CTrustedCertificateList::~CTrustedCertificateList(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
