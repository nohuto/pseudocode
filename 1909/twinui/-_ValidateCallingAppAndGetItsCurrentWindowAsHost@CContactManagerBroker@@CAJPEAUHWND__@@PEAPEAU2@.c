/*
 * XREFs of ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801CFA9C
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x1801CDA70 (-IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z.c)
 *     ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801CE470 (-ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800A97C0 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18043734C (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

__int64 __fastcall CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
        HWND a1,
        HWND *a2,
        void **a3,
        HWND *a4)
{
  unsigned int v4; // ebx
  char v5; // di
  HWND hwnd; // [rsp+30h] [rbp+8h] BYREF

  hwnd = a1;
  v4 = 0;
  v5 = (char)a2;
  *a2 = 0LL;
  if ( !a1 )
  {
    if ( (int)CallerIdentity::GetCoreWindowHandleForCallingThread((CallerIdentity *)&hwnd, a2, a3) < 0 )
      return 2147549454LL;
    a1 = hwnd;
  }
  LOBYTE(a2) = 1;
  if ( (int)CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(a1, (HWND)a2, v5, a4) < 0 )
    return (unsigned int)-2147024891;
  return v4;
}
