/*
 * XREFs of ??0CExtractIconWForA@@QAE@PAUIExtractIconA@@@Z @ 0x69A72DFE
 * Callers:
 *     ?GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z @ 0x69912D2B (-GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CExtractIconWForA *__thiscall CExtractIconWForA::CExtractIconWForA(CExtractIconWForA *this, struct IExtractIconA *a2)
{
  size_t v4; // [esp-4h] [ebp-Ch]

  *(_DWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = a2;
  ((void (__thiscall *)(HRESULT (__stdcall *)(IExtractIconA *, PCSTR, UINT, HICON *, HICON *, UINT), struct IExtractIconA *))a2->lpVtbl->Extract)(
    a2->lpVtbl->Extract,
    a2);
  LODWORD(v4) = 260;
  memset((char *)this + 16, 0, v4);
  return this;
}
