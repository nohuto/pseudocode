/*
 * XREFs of ??$element_cast@VCDUISizerElement@@@@YGPAVCDUISizerElement@@PAVElement@DirectUI@@@Z @ 0x698DD078
 * Callers:
 *     ?Create@CDetailsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DCD8C (-Create@CDetailsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ??1CDetailsContainer@@UAE@XZ @ 0x698DCF67 (--1CDetailsContainer@@UAE@XZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCDUISizerElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DD094 (--$IsSubclassOf@VCDUISizerElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<CDUISizerElement>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<CDUISizerElement>() )
    return this;
  return (void *)v2;
}
