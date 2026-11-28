/*
 * XREFs of ?_CanMapDrive@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180434CE0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 */

__int64 __fastcall CDrivesViewCallback::_CanMapDrive(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  *a4 = SHRestricted(REST_NONETCONNECTDISCONNECT) != 0 ? 2 : 0;
  return 0LL;
}
