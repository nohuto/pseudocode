/*
 * XREFs of DPA_InsertPtr @ 0x180065610
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18004C7E8 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x18014BAC0 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x18014BB70 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x18015E960 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x1803320B8 (-_AddFileTypeToArray@@YAJPEBGPEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x180421794 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     DPA_Grow @ 0x1800656E4 (DPA_Grow.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 */

int __stdcall DPA_InsertPtr(HDPA hdpa, int i, void *p)
{
  int v4; // edi
  unsigned int v6; // edx
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  int v9; // eax
  int result; // eax

  v4 = i;
  if ( !hdpa || i < 0 )
    return -1;
  v6 = *(_DWORD *)hdpa;
  if ( v4 > *(_DWORD *)hdpa )
    v4 = *(_DWORD *)hdpa;
  v7 = -1;
  if ( v6 + 1 < v6 )
    return -1;
  v8 = v6 + 1;
  v9 = *((_DWORD *)hdpa + 6);
  if ( v9 >= 0 )
    v7 = *((_DWORD *)hdpa + 6);
  if ( v9 >> 31 == -1 || v8 > v7 && !DPA_Grow(hdpa, v8) )
    return -1;
  if ( v4 < *(_DWORD *)hdpa )
    memmove_0(
      (void *)(*((_QWORD *)hdpa + 1) + 8LL * (v4 + 1)),
      (const void *)(*((_QWORD *)hdpa + 1) + 8LL * v4),
      8LL * (*(_DWORD *)hdpa - v4));
  result = v4;
  *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * v4) = p;
  ++*(_DWORD *)hdpa;
  return result;
}
