/*
 * XREFs of ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x18014521C
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x180145E38 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationResult(
        CAppointmentHostedWindowActivationInfo *this,
        const wchar_t *pszAddResult)
{
  int v3; // edi
  HSTRING hstring; // rbx
  int v5; // eax
  Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *pAddDeferral; // rax
  Windows::Internal::String strResult; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_deferralType == SuppressExceptions )
  {
    hstring = 0LL;
    strResult._hstring = 0LL;
    if ( pszAddResult )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&strResult, pszAddResult);
      hstring = strResult._hstring;
      v3 = v5;
    }
    else
    {
      v3 = -2147467261;
    }
    if ( v3 >= 0 )
    {
      pAddDeferral = this->_pAddDeferral;
      strResult._hstring = hstring;
      Microsoft::WRL::Wrappers::HString::Set(&pAddDeferral->m_result->m_string, &strResult._hstring);
    }
    if ( hstring )
      WindowsDeleteString(hstring);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
