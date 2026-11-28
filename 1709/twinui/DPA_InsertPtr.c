/*
 * XREFs of DPA_InsertPtr @ 0x180021DA0
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180031B34 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x1801B3C80 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801B3D1C (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801C5164 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x180384678 (-_AddFileTypeToArray@@YAJPEBGPEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     DPA_Grow @ 0x180021E58 (DPA_Grow.c)
 */

__int64 __fastcall DPA_InsertPtr(_DPA *pdpa, int index, void *p)
{
  int v4; // edi
  int cp; // ecx
  unsigned int v7; // r8d
  unsigned int v8; // edx
  int cpAlloc; // eax
  __int64 result; // rax

  v4 = index;
  if ( !pdpa || index < 0 )
    return 0xFFFFFFFFLL;
  cp = pdpa->cp;
  if ( index > cp )
    v4 = cp;
  v7 = -1;
  if ( cp + 1 < (unsigned int)cp )
    return 0xFFFFFFFFLL;
  v8 = cp + 1;
  cpAlloc = pdpa->cpAlloc;
  if ( cpAlloc >= 0 )
    v7 = pdpa->cpAlloc;
  if ( cpAlloc >> 31 == -1 || v8 > v7 && !DPA_Grow(pdpa, v8) )
    return 0xFFFFFFFFLL;
  if ( v4 < pdpa->cp )
    memmove(&pdpa->pp[v4 + 1], &pdpa->pp[v4], 8LL * (pdpa->cp - v4));
  result = (unsigned int)v4;
  pdpa->pp[v4] = p;
  ++pdpa->cp;
  return result;
}
