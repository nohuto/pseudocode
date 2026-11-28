/*
 * XREFs of ?SetStopResult@?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800C25AC
 * Callers:
 *     ?Destroy@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C1168 (-Destroy@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C2770 (-Stop@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18011158C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

bool __fastcall wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr,
        HRESULT *phr)
{
  int m_stopCountExpected; // r9d
  HRESULT m_result; // eax
  wil::FailureInfo failure; // [rsp+20h] [rbp-98h] BYREF

  m_stopCountExpected = this->m_stopCountExpected;
  if ( m_stopCountExpected < 1 )
  {
    memset_0((void *)&failure, 0, sizeof(failure));
    wil::details::WilFailFast(&failure);
  }
  m_result = this->m_result;
  if ( m_result >= 0 )
  {
    this->m_result = hr;
    m_result = hr;
  }
  if ( phr )
    *phr = m_result;
  this->m_stopCountExpected = m_stopCountExpected - 1;
  return m_stopCountExpected == 1;
}
