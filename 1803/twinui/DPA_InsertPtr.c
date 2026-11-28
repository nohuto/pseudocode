/*
 * XREFs of DPA_InsertPtr @ 0x1803BB5F0
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180029758 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x1800F1F30 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1800F1FCC (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x180103474 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x1802C88A8 (-_AddFileTypeToArray@@YAJPEBGPEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     DPA_Grow @ 0x1803BB54C (DPA_Grow.c)
 */

int __stdcall DPA_InsertPtr(HDPA hdpa, int i, void *p)
{
  int v4; // edi
  int result; // eax
  int v7; // ecx
  unsigned int v8; // r8d
  unsigned int v9; // edx
  int v10; // eax

  v4 = i;
  if ( !hdpa || i < 0 )
    return -1;
  v7 = *(_DWORD *)hdpa;
  if ( i > v7 )
    v4 = v7;
  v8 = -1;
  if ( v7 + 1 < (unsigned int)v7 )
    return -1;
  v9 = v7 + 1;
  v10 = *((_DWORD *)hdpa + 6);
  if ( v10 >= 0 )
    v8 = *((_DWORD *)hdpa + 6);
  if ( v10 >> 31 == -1 || v9 > v8 && !DPA_Grow(hdpa, v9) )
    return -1;
  if ( v4 < *(_DWORD *)hdpa )
    memmove(
      (void *)(*((_QWORD *)hdpa + 1) + 8LL * (v4 + 1)),
      (const void *)(*((_QWORD *)hdpa + 1) + 8LL * v4),
      8LL * (*(_DWORD *)hdpa - v4));
  result = v4;
  *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * v4) = p;
  ++*(_DWORD *)hdpa;
  return result;
}
