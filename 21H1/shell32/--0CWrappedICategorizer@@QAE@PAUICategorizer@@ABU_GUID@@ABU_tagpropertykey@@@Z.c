/*
 * XREFs of ??0CWrappedICategorizer@@QAE@PAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A800B4
 * Callers:
 *     ?Create_WrappedICategorizer@@YGJPAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@1PAPAX@Z @ 0x69A80EB5 (-Create_WrappedICategorizer@@YGJPAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@1PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D (--0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z.c)
 */

CWrappedICategorizer *__thiscall CWrappedICategorizer::CWrappedICategorizer(
        CWrappedICategorizer *this,
        struct ICategorizer *a2,
        const struct _GUID *a3,
        const struct _tagpropertykey *a4)
{
  HINSTANCE v6; // [esp+0h] [ebp-28h]
  unsigned int v7; // [esp+4h] [ebp-24h]

  CBaseCategorizer::CBaseCategorizer(this, a3, a4, v6, v7);
  *((_DWORD *)this + 28) = a2;
  *(_DWORD *)this = &CWrappedICategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 1) = &CBaseCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CWrappedICategorizer::`vftable'{for `IObjectWithPropertyKey'};
  ((void (__thiscall *)(ULONG (__stdcall *)(ICategorizer *), struct ICategorizer *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return this;
}
