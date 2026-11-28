/*
 * XREFs of ?Release@CUndoManager@@UEAAKXZ @ 0x18001B780
 * Callers:
 *     CDesktopUndoManager_CreateInstance @ 0x18001B3B0 (CDesktopUndoManager_CreateInstance.c)
 *     SHCreateThreadUndoManager @ 0x18001B6D0 (SHCreateThreadUndoManager.c)
 *     ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x18001B748 (--1-$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ.c)
 *     ?Release@CUndoManager@@W7EAAKXZ @ 0x1800F0180 (-Release@CUndoManager@@W7EAAKXZ.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x18001B9C4 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUndoManager::Release(CUndoManager *this)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 41);
  if ( !v2 )
  {
    if ( *((_QWORD *)this + 21) && g_tlsUndoManager != -1 )
      TlsSetValue(g_tlsUndoManager, 0LL);
    v4 = *((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
    *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
    CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 88));
    CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
