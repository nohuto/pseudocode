/*
 * XREFs of PdcRwLockUninitialize2 @ 0x1801EBBFC
 * Callers:
 *     Pdcv2ActivationClientRegister @ 0x1801EACB4 (Pdcv2ActivationClientRegister.c)
 *     Pdcv2ActivationClientUnregister @ 0x1801EAE8C (Pdcv2ActivationClientUnregister.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall PdcRwLockUninitialize2(HANDLE *a1)
{
  DWORD result; // eax

  result = CloseHandle(*a1);
  if ( !result )
    return GetLastError();
  *a1 = 0LL;
  return result;
}
