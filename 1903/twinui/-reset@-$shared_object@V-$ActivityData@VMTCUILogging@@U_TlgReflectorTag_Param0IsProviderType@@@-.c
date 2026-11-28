/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180411078
 * Callers:
 *     ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18040CCB8 (-Destroy@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x18040D8F0 (-OnNextApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ??1?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18040C694 (--1-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
        wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> > *this)
{
  wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rcx
  wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *v3; // rdi

  m_pCopy = this->m_pCopy;
  if ( m_pCopy )
  {
    if ( _InterlockedExchangeAdd(&m_pCopy->m_refCount, 0xFFFFFFFF) == 1 )
    {
      v3 = this->m_pCopy;
      if ( this->m_pCopy )
      {
        wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(&v3->m_object);
        operator delete(v3);
      }
    }
    this->m_pCopy = 0LL;
  }
}
