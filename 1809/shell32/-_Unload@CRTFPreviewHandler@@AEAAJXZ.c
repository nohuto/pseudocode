/*
 * XREFs of ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x1802E37B8
 * Callers:
 *     ??_GCRTFPreviewHandler@@AEAAPEAXI@Z @ 0x1802E2B6C (--_GCRTFPreviewHandler@@AEAAPEAXI@Z.c)
 *     ?Unload@CRTFPreviewHandler@@UEAAJXZ @ 0x1802E3190 (-Unload@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::_Unload(CRTFPreviewHandler *this)
{
  void *v2; // rcx
  HWND v3; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  v3 = (HWND)*((_QWORD *)this + 8);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  return 0LL;
}
