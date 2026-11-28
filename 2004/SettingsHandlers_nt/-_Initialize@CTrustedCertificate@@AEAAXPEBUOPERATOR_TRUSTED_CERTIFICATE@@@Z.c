/*
 * XREFs of ?_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x1801F9264
 * Callers:
 *     ?AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x1801F7B20 (-AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 *     ?Append@CComBSTR@ATL@@QEAAJAEBV12@@Z @ 0x1801F6B7C (-Append@CComBSTR@ATL@@QEAAJAEBV12@@Z.c)
 */

void __fastcall CTrustedCertificate::_Initialize(BSTR *this, BSTR *a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Bu, &WPP_3e0754a80496340034a52e61f302c335_Traceguids);
  }
  v4 = ATL::CComBSTR::Append(this + 8, a2);
  if ( v4 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_3e0754a80496340034a52e61f302c335_Traceguids, v4);
  }
  v5 = ATL::CComBSTR::Append(this + 9, a2 + 1);
  if ( v5 >= 0 )
    goto LABEL_15;
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Du, &WPP_3e0754a80496340034a52e61f302c335_Traceguids, v5);
LABEL_15:
    v6 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && *(_BYTE *)(v6 + 25) >= 5u && (*(_DWORD *)(v6 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x1Eu, &WPP_3e0754a80496340034a52e61f302c335_Traceguids);
}
