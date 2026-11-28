/*
 * XREFs of ??_E?$CComObject@VCTrustedCertificate@@@ATL@@UEAAPEAXI@Z @ 0x1801FB560
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrustedCertificate@@QEAA@XZ @ 0x1801FB068 (--1CTrustedCertificate@@QEAA@XZ.c)
 */

CTrustedCertificate *__fastcall ATL::CComObject<CTrustedCertificate>::`vector deleting destructor'(
        CTrustedCertificate *a1,
        char a2)
{
  *((_DWORD *)a1 + 2) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComObject<CTrustedCertificate>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  CTrustedCertificate::~CTrustedCertificate(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
