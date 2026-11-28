/*
 * XREFs of DPA_InsertPtr @ 0x1800412C0
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18008839C (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x180167730 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801677E0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x18017A790 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x180352810 (-_AddFileTypeToArray@@YAJPEBGPEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18043BDCC (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     DPA_Grow @ 0x180041340 (DPA_Grow.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

__int64 __fastcall DPA_InsertPtr(_DPA *pdpa, int index, void *p)
{
  int v4; // edi
  unsigned int cp; // eax
  unsigned int v7; // edx
  __int64 result; // rax

  v4 = index;
  if ( !pdpa || index < 0 )
    return 0xFFFFFFFFLL;
  cp = pdpa->cp;
  if ( index > pdpa->cp )
    v4 = pdpa->cp;
  v7 = cp + 1;
  if ( cp + 1 < cp || pdpa->cpAlloc < 0 || v7 > pdpa->cpAlloc && !DPA_Grow(pdpa, v7) )
    return 0xFFFFFFFFLL;
  if ( v4 < pdpa->cp )
    memmove_0(&pdpa->pp[v4 + 1], &pdpa->pp[v4], 8LL * (pdpa->cp - v4));
  result = (unsigned int)v4;
  pdpa->pp[v4] = p;
  ++pdpa->cp;
  return result;
}
