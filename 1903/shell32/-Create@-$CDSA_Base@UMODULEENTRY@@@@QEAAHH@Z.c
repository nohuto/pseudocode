/*
 * XREFs of ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x1800869B0
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180072220 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x1800865C0 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<MODULEENTRY>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = g_pfn_DSA_Create(16, 1);
  *a1 = v2;
  return v2 != 0LL;
}
