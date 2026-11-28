/*
 * XREFs of ?GetUserConnectType@CAuthenticationManager@@QEAAJXZ @ 0x1801B7298
 * Callers:
 *     ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z @ 0x1801B804C (-RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAuthenticationManager::GetUserConnectType(CAuthenticationManager *this)
{
  _IdentityConnectType v1; // eax
  IIdentityStore2 *ptr; // rcx
  _IdentityConnectType userType; // [rsp+30h] [rbp+8h] BYREF

  v1 = IDENTITY_CONNECT_NONE;
  ptr = this->_spIdStore.ptr_;
  userType = IDENTITY_CONNECT_NONE;
  if ( ptr )
  {
    LODWORD(ptr) = ptr->GetUserConnectType(ptr, &userType);
    v1 = userType;
  }
  if ( (int)ptr >= 0 )
  {
    if ( v1 )
    {
      if ( (unsigned int)(v1 - 1) <= 1 )
        this->_AccountConnectionState = Connected;
    }
    else
    {
      this->_AccountConnectionState = NotConnected;
    }
  }
  return (unsigned int)ptr;
}
