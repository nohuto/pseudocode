/*
 * XREFs of ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18006F7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsWindowCloaked(RudeWindowWin32Functions *this, HWND a2)
{
  HRESULT WindowAttribute; // eax
  char v3; // cl
  int pvAttribute; // [rsp+40h] [rbp+18h] BYREF

  WindowAttribute = DwmGetWindowAttribute(a2, 0xEu, &pvAttribute, 4u);
  v3 = 0;
  if ( WindowAttribute >= 0 )
    return pvAttribute != 0;
  return v3;
}
