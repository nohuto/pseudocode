/*
 * XREFs of ?ShutdownServices@CLockScreenCallBrokerFactory@@UEAAJPEAUIProfferService@@@Z @ 0x1802C3500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLockScreenCallBrokerFactory::ShutdownServices(
        CLockScreenCallBrokerFactory *this,
        struct IProfferService *a2)
{
  DWORD v2; // ecx

  v2 = *((_DWORD *)this + 22);
  if ( v2 )
    CoRevokeClassObject(v2);
  return 0LL;
}
