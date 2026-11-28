/*
 * XREFs of ??_ERemoteAppBrokerFactory@@UEAAPEAXI@Z @ 0x180333DF8
 * Callers:
 *     ??_ERemoteAppBrokerFactory@@WEI@EAAPEAXI@Z @ 0x1800D4CB0 (--_ERemoteAppBrokerFactory@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1RemoteAppBrokerFactory@@UEAA@XZ @ 0x180333D4C (--1RemoteAppBrokerFactory@@UEAA@XZ.c)
 */

RemoteAppBrokerFactory *__fastcall RemoteAppBrokerFactory::`vector deleting destructor'(
        RemoteAppBrokerFactory *this,
        char a2)
{
  RemoteAppBrokerFactory::~RemoteAppBrokerFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
