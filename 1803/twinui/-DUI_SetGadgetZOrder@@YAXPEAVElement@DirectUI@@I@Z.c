/*
 * XREFs of ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x1803C8A94
 * Callers:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180224E04 (-_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

void __fastcall DUI_SetGadgetZOrder(struct DirectUI::Element *a1, int a2)
{
  struct HGADGET__ *DisplayNode; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-98h] BYREF
  int v6; // [rsp+34h] [rbp-84h]
  int v7; // [rsp+44h] [rbp-74h]

  memset_0(v5, 0, 0x80uLL);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  v6 = 10;
  v5[0] = DisplayNode;
  v7 = a2;
  SetTransitionVisualProperties(0LL, 1LL, v5);
}
