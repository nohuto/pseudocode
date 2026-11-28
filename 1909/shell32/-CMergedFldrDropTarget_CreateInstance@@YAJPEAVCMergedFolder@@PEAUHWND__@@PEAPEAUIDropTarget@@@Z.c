/*
 * XREFs of ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x18032BD64
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18032C160 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CMergedFldrDropTarget@@QEAA@PEAVCMergedFolder@@PEAUHWND__@@@Z @ 0x18032B478 (--0CMergedFldrDropTarget@@QEAA@PEAVCMergedFolder@@PEAUHWND__@@@Z.c)
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x18032E730 (-Release@CMergedFldrDropTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget_CreateInstance(struct CMergedFolder *a1, HWND a2, struct IDropTarget **ppv)
{
  CMergedFldrDropTarget *v6; // rax
  CMergedFldrDropTarget *v7; // rdi
  unsigned int v9; // ebx

  *ppv = 0LL;
  v6 = (CMergedFldrDropTarget *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v6 )
    v7 = CMergedFldrDropTarget::CMergedFldrDropTarget(v6, a1, a2);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(v7, &stru_180583300, &GUID_00000122_0000_0000_c000_000000000046, (void **)ppv);
  CMergedFldrDropTarget::Release(v7);
  return v9;
}
