/*
 * XREFs of ??1CTrustedCertificate@@QEAA@XZ @ 0x180208848
 * Callers:
 *     ??1?$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ @ 0x1802087FC (--1-$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_CTrustedCertificate_::CreateInstance_::_1_::dtor$1 @ 0x180208AED (_ATL--CComObject_CTrustedCertificate_--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CTrustedCertificate::~CTrustedCertificate(CTrustedCertificate *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTrustedCertificate::`vftable';
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xFu, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids);
  }
  SysFreeString(*((BSTR *)this + 9));
  SysFreeString(*((BSTR *)this + 8));
  if ( *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
}
