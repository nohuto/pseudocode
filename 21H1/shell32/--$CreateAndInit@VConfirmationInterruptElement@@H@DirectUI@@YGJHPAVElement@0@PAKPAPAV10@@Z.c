/*
 * XREFs of ??$CreateAndInit@VConfirmationInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A3F1
 * Callers:
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SGJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x69B2D125 (-s_CreateInstance@ConfirmationInterruptElement@@SGJABVCDUIResourceManager@@PAUIConfirmationInter.c)
 * Callees:
 *     ??$HNewAndZero@VConfirmationInterruptElement@@@DirectUI@@YGPAVConfirmationInterruptElement@@XZ @ 0x69B1A73E (--$HNewAndZero@VConfirmationInterruptElement@@@DirectUI@@YGPAVConfirmationInterruptElement@@XZ.c)
 */

int __stdcall DirectUI::CreateAndInit<ConfirmationInterruptElement,int>(int a1, DirectUI::Element **a2)
{
  DirectUI::Element *v2; // eax
  DirectUI::Element *v3; // esi
  int v4; // edi

  *a2 = 0;
  v2 = (DirectUI::Element *)DirectUI::HNewAndZero<ConfirmationInterruptElement>();
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  v4 = DirectUI::Element::Initialize(v2, 0, 0, 0);
  if ( v4 < 0 )
    DirectUI::Element::Destroy(v3, 0);
  else
    *a2 = v3;
  return v4;
}
