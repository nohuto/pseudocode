/*
 * XREFs of DeleteSetupShutdownRequest @ 0x1400728FC
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x14007278C (CheckForSetupRequiredShutdown.c)
 * Callees:
 *     CloseRegKey @ 0x140031870 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140031890 (OpenSetupKey.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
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
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_18229b1660233b4e84e7b374998899ec_Traceguids,
        v1);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
