/*
 * XREFs of ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z @ 0x1801FB35C
 * Callers:
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x1801EADEC (--$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetUserConnectType@CAuthenticationManager@@QEAAJXZ @ 0x1801FAE7C (-GetUserConnectType@CAuthenticationManager@@QEAAJXZ.c)
 */

HRESULT __fastcall CAuthenticationManager::RuntimeClassInitialize(
        CAuthenticationManager *this,
        IAppLayoutItem *pTransport,
        unsigned int dwBackgroundThreadContext)
{
  HANDLE Event; // rax
  HRESULT result; // eax

  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spTransport,
    pTransport);
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  this->_shCompletedEvent._obj = Event;
  if ( Event )
    result = 0;
  else
    result = ResultFromKnownLastError();
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spIdStore);
    result = CoCreateInstance(
               &CLSID_CoClassIdentityStore,
               0LL,
               1u,
               &GUID_7c0c01e3_b1d3_4823_8441_c39e08bf02fa,
               (LPVOID *)&this->_spIdStore.ptr_);
    if ( result < 0 )
    {
      if ( result == -2147221164 )
      {
        this->_AccountConnectionState = NotConnected;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spIdStore);
        return 0;
      }
    }
    else
    {
      result = CAuthenticationManager::GetUserConnectType(this);
      if ( result >= 0 )
        this->_dwBackgroundThreadContext = dwBackgroundThreadContext;
    }
  }
  return result;
}
