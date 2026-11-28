/*
 * XREFs of Fl4tStart @ 0x1C00C71E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00C73B4 (FlpInitializeProviderState.c)
 */

NTSTATUS Fl4tStart()
{
  NTSTATUS result; // eax

  result = FlpInitializeProviderState(&Fl4tpProviderState);
  if ( result >= 0 )
  {
    Fl4tpDlAddressBlockPool = FsbCreatePool(64LL, 0LL, 1144286278LL, 0LL);
    if ( Fl4tpDlAddressBlockPool )
    {
      result = NmrRegisterProvider(&stru_1C0202A28, &stru_1C0202A28, &qword_1C0202A70);
      if ( result >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x40uLL;
        return 0;
      }
    }
    else
    {
      return -1073741670;
    }
  }
  return result;
}
