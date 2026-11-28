/*
 * XREFs of ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18004E3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x18004E4A4 (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  HKEY v12; // rcx
  struct _ITEMIDLIST_RELATIVE *v14; // rbp
  struct _ITEMIDLIST_RELATIVE *v15; // rcx
  struct _ITEMIDLIST_RELATIVE **v16; // [rsp+30h] [rbp-28h]
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+38h] [rbp-20h] BYREF
  char v18; // [rsp+40h] [rbp-18h]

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
  if ( v10 )
  {
    CoTaskMemFree(v10);
    this[13] = 0LL;
  }
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v17 = 0LL;
      v16 = (struct _ITEMIDLIST_RELATIVE **)(this + 13);
      v18 = 1;
      v4 = SHILClone(a2, &v17);
      if ( v18 )
      {
        v14 = v17;
        v15 = *v16;
        if ( v17 != *v16 )
        {
          if ( v15 )
            CoTaskMemFree(v15);
          *v16 = v14;
        }
      }
    }
  }
  v11 = this[11];
  this[11] = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v11 + 16LL))(v11);
  if ( a3 )
    ((void (__fastcall *)(struct IDataObject *, GUID *, HKEY *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_0000010e_0000_0000_c000_000000000046,
      this + 11);
  v12 = this[12];
  this[12] = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v4;
}
