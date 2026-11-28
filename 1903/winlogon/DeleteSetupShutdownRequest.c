/*
 * XREFs of DeleteSetupShutdownRequest @ 0x140088C50
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x140088A5C (CheckForSetupRequiredShutdown.c)
 * Callees:
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     CloseRegKey @ 0x140088B48 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140088FB4 (OpenSetupKey.c)
 */

__int64 DeleteSetupShutdownRequest()
{
  __int64 result; // rax
  LSTATUS v1; // eax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  result = OpenSetupKey(0x2001Bu, &hKey);
  if ( !(_DWORD)result )
  {
    v1 = RegDeleteValueW(hKey, L"SetupShutdownRequired");
    if ( v1
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_c6db3ee58e84378e9d1008d6e475c92c_Traceguids,
        v1);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
