/*
 * XREFs of ??1CTrustedCertificateList@@QEAA@XZ @ 0x1801F78EC
 * Callers:
 *     ??_G?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAPEAXI@Z @ 0x1801F7DF0 (--_G-$CComObject@VCTrustedCertificateList@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     ??1?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@QEAA@XZ @ 0x1801F7714 (--1-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@.c)
 */

void __fastcall CTrustedCertificateList::~CTrustedCertificateList(CTrustedCertificateList *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTrustedCertificateList::`vftable';
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xFu, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
  }
  ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::~CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>((__int64)this + 64);
  if ( *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
}
