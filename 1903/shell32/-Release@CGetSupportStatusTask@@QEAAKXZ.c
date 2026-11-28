/*
 * XREFs of ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x180400B90
 * Callers:
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803FFBEC (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1804012B0 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x1804015C0 (-v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CGetSupportStatusTask::Release(CGetSupportStatusTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 2);
    operator delete(this);
  }
  return v2;
}
