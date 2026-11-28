/*
 * XREFs of ??1?$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ @ 0x180237340
 * Callers:
 *     ??_E?$CComObject@VCTrustedCertificate@@@ATL@@UEAAPEAXI@Z @ 0x180237450 (--_E-$CComObject@VCTrustedCertificate@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ATL::CComObject<CTrustedCertificate>::~CComObject<CTrustedCertificate>(CTrustedCertificate *this)
{
  *(_QWORD *)this = &ATL::CComObject<CTrustedCertificate>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CTrustedCertificate::~CTrustedCertificate(this);
}
