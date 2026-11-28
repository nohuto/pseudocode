/*
 * XREFs of ?IsWindowCloaked@@YA_NPEAUHWND__@@@Z @ 0x1803AA91C
 * Callers:
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803AAEB8 (-_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUI.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsWindowCloaked(HWND a1)
{
  char v1; // bl
  int pvAttribute; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  pvAttribute = 0;
  if ( DwmGetWindowAttribute(a1, 0xEu, &pvAttribute, 4u) >= 0 )
    return pvAttribute != 0;
  return v1;
}
