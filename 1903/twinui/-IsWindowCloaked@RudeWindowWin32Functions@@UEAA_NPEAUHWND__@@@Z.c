/*
 * XREFs of ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180027340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsWindowCloaked(RudeWindowWin32Functions *this, HWND hwnd)
{
  HRESULT WindowAttribute; // eax
  char v3; // cl
  unsigned int cloakState; // [rsp+40h] [rbp+18h] BYREF

  WindowAttribute = DwmGetWindowAttribute(hwnd, 0xEu, &cloakState, 4u);
  v3 = 0;
  if ( WindowAttribute >= 0 )
    return cloakState != 0;
  return v3;
}
