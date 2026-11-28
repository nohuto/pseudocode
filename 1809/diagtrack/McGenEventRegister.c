/*
 * XREFs of McGenEventRegister @ 0x180004DBC
 * Callers:
 *     DllMain @ 0x180012C54 (DllMain.c)
 *     Pdcv2ActivationClientRegister @ 0x1801EACB4 (Pdcv2ActivationClientRegister.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  ULONG result; // eax

  result = 0;
  if ( !*a4 )
    return EventRegister(a1, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
  return result;
}
