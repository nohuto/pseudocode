/*
 * XREFs of ??0CCategorizableItemOnItemStore@@QAE@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z @ 0x69A7FDC5
 * Callers:
 *     _CCategorizableItemOnItemStore_Create@20 @ 0x69A84D29 (_CCategorizableItemOnItemStore_Create@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CCategorizableItemOnItemStore *__thiscall CCategorizableItemOnItemStore::CCategorizableItemOnItemStore(
        CCategorizableItemOnItemStore *this,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IShellFolder2 *a4)
{
  *(_DWORD *)this = &CCategorizableItemOnItemStore::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = *(_DWORD *)a3;
  *((_DWORD *)this + 3) = *((_DWORD *)a3 + 1);
  *((_DWORD *)this + 4) = a2;
  *((_DWORD *)this + 5) = a4;
  (*(void (__thiscall **)(_DWORD, struct IItemStore *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 5) + 4),
    *((_DWORD *)this + 5));
  return this;
}
