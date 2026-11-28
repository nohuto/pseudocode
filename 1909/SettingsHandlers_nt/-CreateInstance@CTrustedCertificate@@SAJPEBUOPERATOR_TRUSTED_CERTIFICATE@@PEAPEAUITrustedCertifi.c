/*
 * XREFs of ?CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x180209A0C
 * Callers:
 *     ?CTrustedCertificate_CreateInstance@@YAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x18020984C (-CTrustedCertificate_CreateInstance@@YAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertifi.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18010D638 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802098E8 (-CreateInstance@-$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x180209F4C (-_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTrustedCertificate::CreateInstance(
        const struct OPERATOR_TRUSTED_CERTIFICATE *a1,
        struct ITrustedCertificate **a2)
{
  struct ITrustedCertificate *v4; // rdi
  int Instance; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  const struct OPERATOR_TRUSTED_CERTIFICATE *v8; // rdx
  struct IUnknown *v9; // rsi
  struct IUnknown *v11; // [rsp+60h] [rbp+18h] BYREF
  struct IUnknown *v12; // [rsp+68h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids);
  }
  v4 = 0LL;
  v11 = 0LL;
  Instance = ATL::CComObject<CTrustedCertificate>::CreateInstance((CTrustedCertificate **)&v12);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v8 = a1;
    v9 = v12;
    CTrustedCertificate::_Initialize((CTrustedCertificate *)v12, v8);
    if ( v9 )
    {
      ATL::AtlComPtrAssign(&v11, v9);
      v4 = (struct ITrustedCertificate *)v11;
    }
    v11 = 0LL;
    *a2 = v4;
    goto LABEL_13;
  }
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v6;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x11u, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids, Instance);
LABEL_13:
    v7 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && *(_BYTE *)(v7 + 25) >= 5u && (*(_DWORD *)(v7 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v7 + 16), 0x12u, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids);
  return v6;
}
