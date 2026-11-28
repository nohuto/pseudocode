/*
 * XREFs of ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1804004F0
 * Callers:
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803FF54C (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x180400C10 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x180400F20 (-v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
