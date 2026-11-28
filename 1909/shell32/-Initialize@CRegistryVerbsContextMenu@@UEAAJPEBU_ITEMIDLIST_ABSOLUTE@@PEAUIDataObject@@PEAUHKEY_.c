/*
 * XREFs of ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180089E50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x180089F2C (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::Initialize(
        CRegistryVerbsContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  signed int v4; // ebx
  LSTATUS v9; // eax
  void *v10; // rcx
  __int64 v11; // rcx
  void *v13; // rcx
  void **v14; // [rsp+30h] [rbp-28h]
  struct _ITEMIDLIST_RELATIVE *v15; // [rsp+38h] [rbp-20h] BYREF
  char v16; // [rsp+40h] [rbp-18h]

  v4 = 0;
  if ( a4 )
  {
    CRegistryVerbsContextMenu::_Cleanup(this);
    v9 = RegOpenKeyExW(a4, 0LL, 0, 0x20019u, (PHKEY)this + 15);
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
  }
  v10 = (void *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v15 = 0LL;
      v14 = (void **)((char *)this + 104);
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
  SafeRelease<IItemCollection>((__int64 *)this + 11);
  if ( a3 )
    ((void (__fastcall *)(struct IDataObject *, GUID *, char *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_0000010e_0000_0000_c000_000000000046,
      (char *)this + 88);
  v11 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v4;
}
