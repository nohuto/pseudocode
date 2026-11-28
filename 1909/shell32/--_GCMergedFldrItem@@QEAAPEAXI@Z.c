/*
 * XREFs of ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x18032B6C0
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x18032F7D4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z @ 0x1803304C0 (-_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x180331A30 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CMergedFldrItem *__fastcall CMergedFldrItem::`scalar deleting destructor'(CMergedFldrItem *this)
{
  g_pfn_Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 2));
  operator delete(this);
  return this;
}
