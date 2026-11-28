/*
 * XREFs of ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180021680
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18001EB20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     _lambda_4259c8943da67a4f419634f58a1493ba_::operator() @ 0x180052590 (_lambda_4259c8943da67a4f419634f58a1493ba_--operator().c)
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
