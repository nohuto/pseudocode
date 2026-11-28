/*
 * XREFs of ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x18006B4A8
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180075420 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<MODULEENTRY>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = g_pfn_DSA_Create(16, 1);
  *a1 = v2;
  return v2 != 0LL;
}
