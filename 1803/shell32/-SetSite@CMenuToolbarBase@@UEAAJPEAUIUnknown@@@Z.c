/*
 * XREFs of ?SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z @ 0x1800A2D70
 * Callers:
 *     ?SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z @ 0x1804A7B00 (-SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::SetSite(CMenuToolbarBase *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // eax

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
         a2,
         &CLSID_MenuBand,
         (char *)this + 32) >= 0 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->Release)(a2);
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    *((_DWORD *)this + 28) ^= (*((_DWORD *)this + 28) ^ ~(*(_DWORD *)(v4 + 304) >> 28)) & 2;
    v5 = *((_DWORD *)this + 28) ^ (*((_DWORD *)this + 28) ^ *(_DWORD *)(v4 + 304)) & 4;
  }
  else
  {
    *((_DWORD *)this + 28) |= 2u;
    v5 = *((_DWORD *)this + 28) & 0xFFFFFFFB;
  }
  *((_DWORD *)this + 28) = v5;
  return 0LL;
}
