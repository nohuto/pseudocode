/*
 * XREFs of ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180040290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x18004036C (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::Initialize(
        HKEY *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  signed int v4; // ebx
  LSTATUS v9; // eax
  HKEY v10; // rcx
  HKEY v11; // rcx
  void *v13; // rcx
  void **v14; // [rsp+30h] [rbp-28h]
  struct _ITEMIDLIST_RELATIVE *v15; // [rsp+38h] [rbp-20h] BYREF
  char v16; // [rsp+40h] [rbp-18h]

  v4 = 0;
  if ( a4 )
  {
    CRegistryVerbsContextMenu::_Cleanup((CRegistryVerbsContextMenu *)this);
    v9 = RegOpenKeyExW(a4, 0LL, 0, 0x20019u, this + 15);
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
  }
  v10 = this[13];
  this[13] = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v15 = 0LL;
      v14 = (void **)(this + 13);
      v16 = 1;
      v4 = SHILClone(a2, &v15);
      if ( v16 )
      {
        v13 = *v14;
        *v14 = v15;
        if ( v13 )
          CoTaskMemFree(v13);
      }
    }
  }
  SafeRelease<IItemCollection>(this + 11);
  if ( a3 )
    ((void (__fastcall *)(struct IDataObject *, GUID *, HKEY *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_0000010e_0000_0000_c000_000000000046,
      this + 11);
  v11 = this[12];
  this[12] = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v4;
}
