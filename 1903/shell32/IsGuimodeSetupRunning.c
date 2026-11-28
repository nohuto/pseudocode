/*
 * XREFs of IsGuimodeSetupRunning @ 0x180264028
 * Callers:
 *     WriteSetupErrorLogEntry @ 0x1801F9C28 (WriteSetupErrorLogEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 IsGuimodeSetupRunning()
{
  int v0; // eax
  unsigned int v1; // ebx
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  int v4; // [rsp+44h] [rbp-14h] BYREF

  v0 = g_tbIsGuimodeSetupRunning;
  v1 = 0;
  if ( !g_tbIsGuimodeSetupRunning )
  {
    v3 = 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", L"SystemSetupInProgress", 0x18u, 0LL, &v4, &v3)
      || (v0 = 1, v4 != 1) )
    {
      v0 = 2;
    }
    g_tbIsGuimodeSetupRunning = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
