/*
 * XREFs of ??0CUndoManager@@QAE@PAUIThreadUndoManager@@@Z @ 0x698DF74B
 * Callers:
 *     _CDesktopUndoManager_CreateInstance@12 @ 0x698DF3D0 (_CDesktopUndoManager_CreateInstance@12.c)
 *     _SHCreateThreadUndoManager@8 @ 0x698DF5B0 (_SHCreateThreadUndoManager@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CCommonParentUndoUnit@@QAE@XZ @ 0x698DF7C1 (--0CCommonParentUndoUnit@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CUndoManager *__thiscall CUndoManager::CUndoManager(CUndoManager *this, struct IThreadUndoManager *a2)
{
  *(_DWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_DWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  CCommonParentUndoUnit::CCommonParentUndoUnit((CUndoManager *)((char *)this + 8));
  CCommonParentUndoUnit::CCommonParentUndoUnit((CUndoManager *)((char *)this + 48));
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 22) = 1;
  *((_DWORD *)this + 23) = 1;
  *((_DWORD *)this + 24) = a2;
  if ( a2 )
  {
    TlsSetValue(g_tlsUndoManager, this);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 24) + 4))(
      *(_DWORD *)(**((_DWORD **)this + 24) + 4),
      *((_DWORD *)this + 24));
  }
  return this;
}
