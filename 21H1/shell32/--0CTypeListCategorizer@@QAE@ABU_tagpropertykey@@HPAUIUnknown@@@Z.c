/*
 * XREFs of ??0CTypeListCategorizer@@QAE@ABU_tagpropertykey@@HPAUIUnknown@@@Z @ 0x69A80020
 * Callers:
 *     _CTypeListCategorizer_CreateInstance@24 @ 0x69A8532F (_CTypeListCategorizer_CreateInstance@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z @ 0x69A7FD4D (--0CBaseCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@PAUHINSTANCE__@@I@Z.c)
 */

CTypeListCategorizer *__thiscall CTypeListCategorizer::CTypeListCategorizer(
        CTypeListCategorizer *this,
        const struct _tagpropertykey *a2,
        int a3,
        struct IUnknown *a4)
{
  HINSTANCE v6; // [esp+0h] [ebp-28h]
  unsigned int v7; // [esp+4h] [ebp-24h]

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_TypeListCategorizer, a2, v6, v7);
  *((_DWORD *)this + 28) = 0;
  *(_DWORD *)this = &CTypeListCategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  *((_DWORD *)this + 30) = a4;
  if ( a4 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a4->AddRef)(a4->AddRef, a4);
  *((_DWORD *)this + 26) = a3;
  return this;
}
