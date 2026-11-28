/*
 * XREFs of ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x18001B84C
 * Callers:
 *     CDesktopUndoManager_CreateInstance @ 0x18001B3B0 (CDesktopUndoManager_CreateInstance.c)
 *     SHCreateThreadUndoManager @ 0x18001B6D0 (SHCreateThreadUndoManager.c)
 * Callees:
 *     ??0CCommonParentUndoUnit@@QEAA@XZ @ 0x18001BA2C (--0CCommonParentUndoUnit@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CUndoManager *__fastcall CUndoManager::CUndoManager(CUndoManager *this, struct IThreadUndoManager *a2)
{
  __int64 v3; // rdx

  *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  CCommonParentUndoUnit::CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
  CCommonParentUndoUnit::CCommonParentUndoUnit((CUndoManager *)((char *)this + 88));
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 40) = 1;
  *((_DWORD *)this + 41) = 1;
  *((_QWORD *)this + 21) = v3;
  if ( v3 )
  {
    TlsSetValue(g_tlsUndoManager, this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 8LL))(*((_QWORD *)this + 21));
  }
  return this;
}
