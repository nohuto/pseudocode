/*
 * XREFs of ?_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x18023760C
 * Callers:
 *     ?CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x1802370BC (-CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertifi.c)
 * Callees:
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 */

void __fastcall CTrustedCertificate::_Initialize(CTrustedCertificate *this, BSTR *a2)
{
  OLECHAR *v4; // rdi
  OLECHAR *v5; // rcx
  HRESULT v6; // edi
  OLECHAR *v7; // rdi
  OLECHAR *v8; // rcx
  HRESULT v9; // edi
  __int64 v10; // rcx
  BSTR pbstrResult; // [rsp+40h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Bu, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids);
  }
  v4 = *a2;
  if ( SysStringLen(*a2) )
  {
    v5 = (OLECHAR *)*((_QWORD *)this + 8);
    pbstrResult = 0LL;
    v6 = VarBstrCat(v5, v4, &pbstrResult);
    if ( v6 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids, v6);
      }
    }
    else
    {
      SysFreeString(*((BSTR *)this + 8));
      *((_QWORD *)this + 8) = pbstrResult;
    }
  }
  v7 = a2[1];
  if ( !SysStringLen(v7) )
    goto LABEL_19;
  v8 = (OLECHAR *)*((_QWORD *)this + 9);
  pbstrResult = 0LL;
  v9 = VarBstrCat(v8, v7, &pbstrResult);
  if ( v9 >= 0 )
  {
    SysFreeString(*((BSTR *)this + 9));
    *((_QWORD *)this + 9) = pbstrResult;
LABEL_19:
    v10 = WPP_GLOBAL_Control;
    goto LABEL_20;
  }
  v10 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Du, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids, v9);
    goto LABEL_19;
  }
LABEL_20:
  if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && *(_BYTE *)(v10 + 25) >= 5u && (*(_DWORD *)(v10 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v10 + 16), 0x1Eu, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids);
}
